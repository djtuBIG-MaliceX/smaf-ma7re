// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1EA0
// address: 0x101e1ea0
// end: 0x101e1f5a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E1EA0@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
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

result = *a1; /*0x101e1ea0*/
*a2 = result; /*0x101e1ea9*/
v4 = a1[1]; /*0x101e1eab*/
v5 = a3 - 2; /*0x101e1eaf*/
v6 = 0; /*0x101e1eb2*/
v7 = a1 + 2; /*0x101e1eb4*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x101e1ebd*/
{
v8 = (unsigned __int8)v7[2]; /*0x101e1ec4*/
HIBYTE(v9) = *v7; /*0x101e1eca*/
v10 = (unsigned __int8)v7[6]; /*0x101e1ecc*/
v11 = (int)(v7 + 8); /*0x101e1ed0*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x101e1ed3*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x101e1ee2*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x101e1ee6*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x101e1ee9*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x101e1ef8*/
if ( v5 < v12 + 8 ) /*0x101e1eff*/
break; /*0x101e1eff*/
if ( result == 1448036675 ) /*0x101e1f06*/
{
if ( (v6 & 1) == 0 ) /*0x101e1f0b*/
{
a2[11] = v11; /*0x101e1f0d*/
a2[1] = v12; /*0x101e1f10*/
v6 |= 1u; /*0x101e1f13*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x101e1f22*/
{
a2[12] = v11; /*0x101e1f25*/
a2[2] = v12; /*0x101e1f28*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x101e1f33*/
v6 |= 2u; /*0x101e1f36*/
}
result = v6 & 3; /*0x101e1f3b*/
if ( (_BYTE)result == 3 ) /*0x101e1f40*/
break; /*0x101e1f40*/
v5 += -8 - v12; /*0x101e1f49*/
}
return result; /*0x101e1f57*/
}
