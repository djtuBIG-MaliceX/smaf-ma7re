// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF3C0
// address: 0x101cf3c0
// end: 0x101cf501
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF3C0@<eax>(_DWORD *a1@<edi>, int a2)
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

v2 = a1 + 647; /*0x101cf3c7*/
result = 0; /*0x101cf3cd*/
if ( a1[647] != 0 ) /*0x101cf3d4*/
{
a1[651] = 0; /*0x101cf3df*/
a1[652] = 0; /*0x101cf3e5*/
a1[653] = 0; /*0x101cf3eb*/
a1[648] = 0; /*0x101cf3f1*/
a1[649] = -1; /*0x101cf3f7*/
a1[2] = 0; /*0x101cf401*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x101cf404*/
if ( v4 != nullptr ) /*0x101cf40d*/
{
HIBYTE(v5) = v4[3]; /*0x101cf415*/
v6 = v4[1]; /*0x101cf419*/
v7 = v4 + 8; /*0x101cf41e*/
LOBYTE(v5) = *(v7 - 6); /*0x101cf421*/
v8 = (unsigned __int8)*(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x101cf432*/
if ( v8 >= 8 ) /*0x101cf437*/
{
do /*0x101cf4ee*/
{
HIBYTE(v9) = *v7; /*0x101cf44a*/
LOBYTE(v9) = v7[1]; /*0x101cf451*/
v10 = (unsigned __int8)v7[3] | (((unsigned __int8)v7[2] | (v9 << 8)) << 8); /*0x101cf45f*/
v11 = v7 + 4; /*0x101cf46e*/
v12 = (unsigned __int8)v7[4] | (((unsigned __int8)v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x101cf474*/
v13 = v7 + 8; /*0x101cf476*/
if ( v10 == 1279873876 ) /*0x101cf47f*/
{
HIBYTE(v14) = *v13; /*0x101cf49c*/
LOBYTE(v14) = v13[1]; /*0x101cf49e*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x101cf4af*/
if ( v15 != 0 ) /*0x101cf4b5*/
{
v16 = v15 - 66; /*0x101cf4b7*/
if ( v16 != 0 ) /*0x101cf4ba*/
{
if ( v16 == 1111290 ) /*0x101cf4c2*/
a1[651] = v11; /*0x101cf4c4*/
}
else
{
a1[652] = v11; /*0x101cf4cc*/
}
}
else
{
a1[653] = v11; /*0x101cf4d4*/
}
}
else if ( v10 == 1768846184 ) /*0x101cf487*/
{
sub_1023E440(a1: 1768846184, a2: a1 + 647); /*0x101cf48f*/
}
v7 = &v13[v12]; /*0x101cf4da*/
if ( (v12 & 1) != 0 ) /*0x101cf4df*/
++v7; /*0x101cf4e1*/
v8 += -8 - v12; /*0x101cf4e9*/
}
while ( v8 >= 8 ); /*0x101cf4ee*/
v2 = a1 + 647; /*0x101cf4f4*/
result = 0; /*0x101cf4f8*/
}
*v2 = 0; /*0x101cf4fb*/
}
}
return result; /*0x101cf500*/
}
