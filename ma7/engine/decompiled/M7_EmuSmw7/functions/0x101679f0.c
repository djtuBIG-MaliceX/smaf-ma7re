// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101679F0
// address: 0x101679f0
// end: 0x10167b31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101679F0@<eax>(_DWORD *a1@<edi>, int a2)
{
_DWORD *v2; // ecx
int result; // eax
unsigned __int8 *v4; // esi
unsigned __int16 v5; // dx
int v6; // ebx
_BYTE *v7; // esi
unsigned int v8; // ebp
unsigned __int16 v9; // cx
int v10; // ecx
_BYTE *v11; // eax
int v12; // ebx
_BYTE *v13; // esi
unsigned __int16 v14; // cx
int v15; // ecx
int v16; // ecx

v2 = a1 + 647; /*0x101679f7*/
result = 0; /*0x101679fd*/
if ( a1[647] != 0 ) /*0x10167a04*/
{
a1[651] = 0; /*0x10167a0f*/
a1[652] = 0; /*0x10167a15*/
a1[653] = 0; /*0x10167a1b*/
a1[648] = 0; /*0x10167a21*/
a1[649] = -1; /*0x10167a27*/
a1[2] = 0; /*0x10167a31*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x10167a34*/
if ( v4 != nullptr ) /*0x10167a3d*/
{
HIBYTE(v5) = v4[3]; /*0x10167a45*/
v6 = v4[1]; /*0x10167a49*/
v7 = v4 + 8; /*0x10167a4e*/
LOBYTE(v5) = *(v7 - 6); /*0x10167a51*/
v8 = (unsigned __int8)*(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x10167a62*/
if ( v8 >= 8 ) /*0x10167a67*/
{
do /*0x10167b1e*/
{
HIBYTE(v9) = *v7; /*0x10167a7a*/
LOBYTE(v9) = v7[1]; /*0x10167a81*/
v10 = (unsigned __int8)v7[3] | (((unsigned __int8)v7[2] | (v9 << 8)) << 8); /*0x10167a8f*/
v11 = v7 + 4; /*0x10167a9e*/
v12 = (unsigned __int8)v7[4] | (((unsigned __int8)v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10167aa4*/
v13 = v7 + 8; /*0x10167aa6*/
if ( v10 == 1279873876 ) /*0x10167aaf*/
{
HIBYTE(v14) = *v13; /*0x10167acc*/
LOBYTE(v14) = v13[1]; /*0x10167ace*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x10167adf*/
if ( v15 != 0 ) /*0x10167ae5*/
{
v16 = v15 - 66; /*0x10167ae7*/
if ( v16 != 0 ) /*0x10167aea*/
{
if ( v16 == 1111290 ) /*0x10167af2*/
a1[651] = v11; /*0x10167af4*/
}
else
{
a1[652] = v11; /*0x10167afc*/
}
}
else
{
a1[653] = v11; /*0x10167b04*/
}
}
else if ( v10 == 1768846184 ) /*0x10167ab7*/
{
sub_1023E440(a1: 1768846184, a2: a1 + 647); /*0x10167abf*/
}
v7 = &v13[v12]; /*0x10167b0a*/
if ( (v12 & 1) != 0 ) /*0x10167b0f*/
++v7; /*0x10167b11*/
v8 += -8 - v12; /*0x10167b19*/
}
while ( v8 >= 8 ); /*0x10167b1e*/
v2 = a1 + 647; /*0x10167b24*/
result = 0; /*0x10167b28*/
}
*v2 = 0; /*0x10167b2b*/
}
}
return result; /*0x10167b30*/
}
