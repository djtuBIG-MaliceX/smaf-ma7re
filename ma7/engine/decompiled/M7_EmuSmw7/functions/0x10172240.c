// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172240
// address: 0x10172240
// end: 0x1017232a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10172240@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
int result; // eax
int v4; // eax
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // esi
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // edx
_BYTE *v11; // esi
int v12; // eax
int v13; // eax
unsigned int v14; // edi

if ( a2 < 2 ) /*0x1017224b*/
return -19; /*0x1017224e*/
v4 = *a1; /*0x10172255*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x10172266*/
return -16; /*0x10172269*/
v5 = a2 - 2; /*0x10172271*/
v6 = 0; /*0x10172274*/
v7 = a1 + 2; /*0x10172276*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x10172283*/
HIBYTE(v9) = *v7; /*0x10172289*/
v10 = (unsigned __int8)v7[3]; /*0x1017228b*/
v11 = v7 + 8; /*0x1017228f*/
LOBYTE(v9) = *(v11 - 7); /*0x10172292*/
v12 = v8 | (v9 << 8); /*0x10172298*/
BYTE1(v8) = *(v11 - 4); /*0x1017229c*/
v13 = v10 | (v12 << 8); /*0x101722a2*/
LOBYTE(v8) = *(v11 - 3); /*0x101722a8*/
v14 = (unsigned __int8)*(v11 - 1) | (((unsigned __int8)*(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x101722b9*/
if ( v5 < v14 + 8 ) /*0x101722c0*/
break; /*0x101722c0*/
if ( v13 == 1448036675 ) /*0x101722c7*/
{
if ( (v6 & 1) == 0 ) /*0x101722cc*/
{
result = sub_101721F0(a1: v11, a2: v14); /*0x101722d2*/
if ( result < 0 ) /*0x101722d9*/
return result; /*0x101722d9*/
v6 |= 1u; /*0x101722db*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x101722ea*/
{
result = sub_100A3D30(a1: v14, a2: (int)v11); /*0x101722ec*/
if ( result < 0 ) /*0x101722f3*/
return result; /*0x101722f3*/
v6 |= 2u; /*0x101722f5*/
}
v5 += -8 - v14; /*0x101722ff*/
v7 = &v11[v14]; /*0x10172301*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x1017224d*/
}
