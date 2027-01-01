// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BF00
// address: 0x1003bf00
// end: 0x1003bfba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BF00@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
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

result = *a1; /*0x1003bf00*/
*a2 = result; /*0x1003bf09*/
v4 = a1[1]; /*0x1003bf0b*/
v5 = a3 - 2; /*0x1003bf0f*/
v6 = 0; /*0x1003bf12*/
v7 = a1 + 2; /*0x1003bf14*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x1003bf1d*/
{
v8 = (unsigned __int8)v7[2]; /*0x1003bf24*/
HIBYTE(v9) = *v7; /*0x1003bf2a*/
v10 = (unsigned __int8)v7[6]; /*0x1003bf2c*/
v11 = (int)(v7 + 8); /*0x1003bf30*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x1003bf33*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x1003bf42*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x1003bf46*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x1003bf49*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x1003bf58*/
if ( v5 < v12 + 8 ) /*0x1003bf5f*/
break; /*0x1003bf5f*/
if ( result == 1448036675 ) /*0x1003bf66*/
{
if ( (v6 & 1) == 0 ) /*0x1003bf6b*/
{
a2[11] = v11; /*0x1003bf6d*/
a2[1] = v12; /*0x1003bf70*/
v6 |= 1u; /*0x1003bf73*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x1003bf82*/
{
a2[12] = v11; /*0x1003bf85*/
a2[2] = v12; /*0x1003bf88*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x1003bf93*/
v6 |= 2u; /*0x1003bf96*/
}
result = v6 & 3; /*0x1003bf9b*/
if ( (_BYTE)result == 3 ) /*0x1003bfa0*/
break; /*0x1003bfa0*/
v5 += -8 - v12; /*0x1003bfa9*/
}
return result; /*0x1003bfb7*/
}
