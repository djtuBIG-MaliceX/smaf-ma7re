// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4000
// address: 0x100a4000
// end: 0x100a40ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4000@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // edx
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // esi
int v11; // edx
unsigned int v12; // esi

result = *a1; /*0x100a4000*/
*a2 = result; /*0x100a4009*/
v4 = a1[1]; /*0x100a400b*/
v5 = a3 - 2; /*0x100a400f*/
v6 = 0; /*0x100a4012*/
v7 = a1 + 2; /*0x100a4014*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x100a401d*/
{
v8 = (unsigned __int8)v7[2]; /*0x100a4024*/
HIBYTE(v9) = *v7; /*0x100a402a*/
v10 = (unsigned __int8)v7[6]; /*0x100a402c*/
v11 = (int)(v7 + 8); /*0x100a4030*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x100a4033*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x100a4042*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x100a4046*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x100a4049*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x100a4058*/
if ( v5 < v12 + 8 ) /*0x100a405f*/
break; /*0x100a405f*/
if ( result == 1448036675 ) /*0x100a4066*/
{
if ( (v6 & 1) == 0 ) /*0x100a406b*/
{
a2[11] = v11; /*0x100a406d*/
a2[1] = v12; /*0x100a4070*/
v6 |= 1u; /*0x100a4073*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x100a4082*/
{
a2[12] = v11; /*0x100a4085*/
a2[2] = v12; /*0x100a4088*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x100a4093*/
v6 |= 2u; /*0x100a4096*/
}
result = v6 & 3; /*0x100a409b*/
if ( (_BYTE)result == 3 ) /*0x100a40a0*/
break; /*0x100a40a0*/
v5 += -8 - v12; /*0x100a40a9*/
}
return result; /*0x100a40b7*/
}
