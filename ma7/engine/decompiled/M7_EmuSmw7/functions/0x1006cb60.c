// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006CB60
// address: 0x1006cb60
// end: 0x1006cc72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006CB60@<eax>(int a1@<eax>, unsigned int *a2)
{
int *v2; // edi
char v4; // al
unsigned __int8 v6; // al
unsigned __int8 v7; // cl
unsigned __int8 *v8; // ecx
unsigned int v9; // eax
int v10; // ebp
int v11; // ebx
int v12; // eax
unsigned int i; // ebp

v2 = (int *)dword_1095A340; /*0x1006cb62*/
v4 = *(_BYTE *)(*(_DWORD *)(dword_1095A340 + 4) + 1); /*0x1006cb6d*/
*(_BYTE *)a1 = (v4 & 8) != 0; /*0x1006cb7a*/
if ( (v4 & 6) != 0 ) /*0x1006cb7c*/
return -3; /*0x1006cb85*/
v6 = *(_BYTE *)(v2[1] + 2); /*0x1006cb89*/
if ( (v6 & 0xC0) != 0x40 ) /*0x1006cb94*/
return -4; /*0x1006cb94*/
v7 = (v6 >> 2) & 0xF; /*0x1006cb9b*/
*(_BYTE *)(a1 + 1) = v7; /*0x1006cba1*/
if ( v7 > 0xBu ) /*0x1006cba4*/
return -4; /*0x1006cbad*/
v2[4] = dword_103488B0[v7]; /*0x1006cbb8*/
v2[5] = dword_103488B0[*(unsigned __int8 *)(a1 + 1)]; /*0x1006cbcc*/
v8 = (unsigned __int8 *)v2[1]; /*0x1006cbcf*/
v2[7] = 4 * (v6 & 1); /*0x1006cbd2*/
v9 = v8[3]; /*0x1006cbd5*/
v10 = (v9 >> 6) | v2[7]; /*0x1006cbe2*/
v2[7] = v10; /*0x1006cbe9*/
if ( v10 == 1 ) /*0x1006cbec*/
{
v2[7] = 3; /*0x1006cbee*/
}
else
{
if ( v10 != 2 ) /*0x1006cbfa*/
return -4; /*0x1006cc6b*/
v2[7] = 0; /*0x1006cbfc*/
}
v11 = (v8[5] >> 5) | (8 * (v8[4] | ((v9 & 3) << 8))); /*0x1006cc1c*/
v12 = *v2 - v11; /*0x1006cc22*/
v2[1] = (int)&v8[v11]; /*0x1006cc24*/
*v2 = v12; /*0x1006cc27*/
if ( v12 < 0 ) /*0x1006cc29*/
return -3; /*0x1006cc2b*/
for ( i = 1; i < 5; ++i ) /*0x1006cc35*/
{
if ( *v2 < 7 ) /*0x1006cc43*/
break; /*0x1006cc43*/
if ( sub_1006CAC0(a1) != 0 ) /*0x1006cc4c*/
return -3; /*0x1006cc4c*/
if ( *v2 < 0 ) /*0x1006cc51*/
break; /*0x1006cc51*/
v11 += *(_DWORD *)(a1 + 4); /*0x1006cc53*/
}
*a2 = i; /*0x1006cc60*/
return v11; /*0x1006cb7e*/
}
