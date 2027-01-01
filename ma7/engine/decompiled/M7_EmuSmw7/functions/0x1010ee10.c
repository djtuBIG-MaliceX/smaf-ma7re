// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010EE10
// address: 0x1010ee10
// end: 0x1010eef6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1010EE10(_DWORD *a1@<ebx>, int a2, unsigned int a3, int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
_DWORD *v8; // eax
_DWORD *v9; // edx
int v10; // eax

if ( a3 != 0 /*0x1010ee4a*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 16 * (a3 + 264), v6 = *(_DWORD *)(v5 + a2 + 4), v7 = (unsigned __int8 *)(a2 + v5), v6 != 0) )
{
v8 = (_DWORD *)sub_1024B7A0(); /*0x1010ee5e*/
if ( v8 != nullptr ) /*0x1010ee67*/
{
*v8 = a5 + *a1; /*0x1010ee73*/
sub_10175F60(); /*0x1010ee7c*/
}
else
{
v9 = *(_DWORD **)(a2 + 12); /*0x1010ee85*/
if ( v9 != nullptr ) /*0x1010ee8a*/
{
*(_DWORD *)(a2 + 12) = v9[4]; /*0x1010ee93*/
*v9 = a5 + *a1; /*0x1010ee9a*/
v9[1] = 33; /*0x1010ee9c*/
v9[2] = 16; /*0x1010eea3*/
v9[3] = *v7; /*0x1010eeaa*/
sub_10175F60(); /*0x1010eead*/
v10 = *v7; /*0x1010eeb2*/
a1[2] = 16; /*0x1010eeba*/
a1[1] = 32; /*0x1010eebf*/
a1[3] = v10; /*0x1010eec6*/
a1[4] = a4; /*0x1010eec9*/
}
else
{
a1[1] = 27; /*0x1010eed0*/
a1[2] = 0; /*0x1010eed7*/
a1[3] = 0; /*0x1010eeda*/
a1[4] = 0; /*0x1010eedd*/
}
}
}
else
{
a1[1] = 27; /*0x1010eee4*/
a1[2] = 0; /*0x1010eeeb*/
a1[3] = 0; /*0x1010eeee*/
a1[4] = 0; /*0x1010eef1*/
}
}
