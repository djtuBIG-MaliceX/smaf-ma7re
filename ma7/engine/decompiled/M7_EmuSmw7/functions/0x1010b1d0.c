// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B1D0
// address: 0x1010b1d0
// end: 0x1010b28a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010B1D0@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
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

result = *a1; /*0x1010b1d0*/
*a2 = result; /*0x1010b1d9*/
v4 = a1[1]; /*0x1010b1db*/
v5 = a3 - 2; /*0x1010b1df*/
v6 = 0; /*0x1010b1e2*/
v7 = a1 + 2; /*0x1010b1e4*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x1010b1ed*/
{
v8 = (unsigned __int8)v7[2]; /*0x1010b1f4*/
HIBYTE(v9) = *v7; /*0x1010b1fa*/
v10 = (unsigned __int8)v7[6]; /*0x1010b1fc*/
v11 = (int)(v7 + 8); /*0x1010b200*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x1010b203*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x1010b212*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x1010b216*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x1010b219*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x1010b228*/
if ( v5 < v12 + 8 ) /*0x1010b22f*/
break; /*0x1010b22f*/
if ( result == 1448036675 ) /*0x1010b236*/
{
if ( (v6 & 1) == 0 ) /*0x1010b23b*/
{
a2[11] = v11; /*0x1010b23d*/
a2[1] = v12; /*0x1010b240*/
v6 |= 1u; /*0x1010b243*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x1010b252*/
{
a2[12] = v11; /*0x1010b255*/
a2[2] = v12; /*0x1010b258*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x1010b263*/
v6 |= 2u; /*0x1010b266*/
}
result = v6 & 3; /*0x1010b26b*/
if ( (_BYTE)result == 3 ) /*0x1010b270*/
break; /*0x1010b270*/
v5 += -8 - v12; /*0x1010b279*/
}
return result; /*0x1010b287*/
}
