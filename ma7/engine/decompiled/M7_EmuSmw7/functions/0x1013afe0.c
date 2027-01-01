// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013AFE0
// address: 0x1013afe0
// end: 0x1013b0f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013AFE0@<eax>(int a1@<eax>, unsigned int *a2)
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

v2 = (int *)dword_109DA810; /*0x1013afe2*/
v4 = *(_BYTE *)(*(_DWORD *)(dword_109DA810 + 4) + 1); /*0x1013afed*/
*(_BYTE *)a1 = (v4 & 8) != 0; /*0x1013affa*/
if ( (v4 & 6) != 0 ) /*0x1013affc*/
return -3; /*0x1013b005*/
v6 = *(_BYTE *)(v2[1] + 2); /*0x1013b009*/
if ( (v6 & 0xC0) != 0x40 ) /*0x1013b014*/
return -4; /*0x1013b014*/
v7 = (v6 >> 2) & 0xF; /*0x1013b01b*/
*(_BYTE *)(a1 + 1) = v7; /*0x1013b021*/
if ( v7 > 0xBu ) /*0x1013b024*/
return -4; /*0x1013b02d*/
v2[4] = dword_104E2040[v7]; /*0x1013b038*/
v2[5] = dword_104E2040[*(unsigned __int8 *)(a1 + 1)]; /*0x1013b04c*/
v8 = (unsigned __int8 *)v2[1]; /*0x1013b04f*/
v2[7] = 4 * (v6 & 1); /*0x1013b052*/
v9 = v8[3]; /*0x1013b055*/
v10 = (v9 >> 6) | v2[7]; /*0x1013b062*/
v2[7] = v10; /*0x1013b069*/
if ( v10 == 1 ) /*0x1013b06c*/
{
v2[7] = 3; /*0x1013b06e*/
}
else
{
if ( v10 != 2 ) /*0x1013b07a*/
return -4; /*0x1013b0eb*/
v2[7] = 0; /*0x1013b07c*/
}
v11 = (v8[5] >> 5) | (8 * (v8[4] | ((v9 & 3) << 8))); /*0x1013b09c*/
v12 = *v2 - v11; /*0x1013b0a2*/
v2[1] = (int)&v8[v11]; /*0x1013b0a4*/
*v2 = v12; /*0x1013b0a7*/
if ( v12 < 0 ) /*0x1013b0a9*/
return -3; /*0x1013b0ab*/
for ( i = 1; i < 5; ++i ) /*0x1013b0b5*/
{
if ( *v2 < 7 ) /*0x1013b0c3*/
break; /*0x1013b0c3*/
if ( sub_1013AF40(a1) != 0 ) /*0x1013b0cc*/
return -3; /*0x1013b0cc*/
if ( *v2 < 0 ) /*0x1013b0d1*/
break; /*0x1013b0d1*/
v11 += *(_DWORD *)(a1 + 4); /*0x1013b0d3*/
}
*a2 = i; /*0x1013b0e0*/
return v11; /*0x1013affe*/
}
