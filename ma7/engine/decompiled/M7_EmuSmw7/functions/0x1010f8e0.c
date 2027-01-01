// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010F8E0
// address: 0x1010f8e0
// end: 0x1010faac
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1010F8E0@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
{
int v6; // eax
char v7; // cl
unsigned int result; // eax
_DWORD *v9; // edx
_DWORD *v10; // ebp
_DWORD *v11; // edx
_DWORD *v12; // edi
int v13; // ecx
int v14; // ecx
int v15; // ebp
int v16; // eax
unsigned int v17; // [esp+4h] [ebp-4h]

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x1010f8fe*/
{
a2[1] = 27; /*0x1010f902*/
a2[2] = 0; /*0x1010f909*/
a2[3] = 0; /*0x1010f90c*/
a2[4] = 0; /*0x1010f90f*/
return 0; /*0x1010f914*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x1010f91a*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x1010f91c*/
result = 0; /*0x1010f91f*/
if ( v9 != nullptr ) /*0x1010f923*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x1010f92c*/
*v9 = a6 + *a2; /*0x1010f935*/
v9[1] = 33; /*0x1010f939*/
v9[2] = a3; /*0x1010f940*/
v9[3] = a4; /*0x1010f943*/
sub_10175F60(); /*0x1010f946*/
result = sub_10135D20(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x1010f955*/
a2[2] = a3; /*0x1010f95d*/
a2[3] = a4; /*0x1010f961*/
a2[1] = 32; /*0x1010f964*/
a2[4] = result; /*0x1010f96b*/
}
else
{
a2[2] = 0; /*0x1010f972*/
a2[3] = 0; /*0x1010f975*/
a2[4] = 0; /*0x1010f978*/
a2[1] = 27; /*0x1010f97b*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x1010f985*/
if ( v10 != nullptr ) /*0x1010f98c*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x1010f991*/
v11 = *(_DWORD **)(a1 + 12); /*0x1010f994*/
if ( v11 != nullptr ) /*0x1010f999*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x1010f99e*/
v12 = *(_DWORD **)(a1 + 4); /*0x1010f9a1*/
if ( v12 != nullptr ) /*0x1010f9a6*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x1010f9ab*/
if ( v10 != nullptr ) /*0x1010f9b2*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x1010f9c2*/
{
v13 = a6 + *a2; /*0x1010f9ca*/
v11[1] = 33; /*0x1010f9ce*/
*v11 = v13; /*0x1010f9d5*/
v11[2] = a3; /*0x1010f9db*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x1010f9e2*/
sub_10175F60(); /*0x1010f9e7*/
v14 = a6 + *a2; /*0x1010f9f6*/
v10[2] = a3; /*0x1010f9fc*/
v10[3] = a4; /*0x1010f9ff*/
*v10 = v14; /*0x1010fa06*/
v10[1] = 33; /*0x1010fa09*/
sub_10175F60(); /*0x1010fa10*/
*v12 = *a2; /*0x1010fa1b*/
v15 = sub_10135D20(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x1010fa30*/
v12[7] = 5; /*0x1010fa32*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x1010fa39*/
v12[2] = a3; /*0x1010fa3d*/
v12[3] = v16; /*0x1010fa40*/
v12[1] = 34; /*0x1010fa4a*/
v12[4] = v15; /*0x1010fa51*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x1010fa54*/
a2[4] = v15; /*0x1010fa61*/
a2[1] = 32; /*0x1010fa65*/
a2[2] = a3; /*0x1010fa6c*/
a2[3] = a4; /*0x1010fa6f*/
return a3; /*0x1010fa74*/
}
result = *(_DWORD *)(a1 + 12); /*0x1010fa75*/
v10[4] = result; /*0x1010fa78*/
*(_DWORD *)(a1 + 12) = v10; /*0x1010fa7b*/
}
if ( v11 != nullptr ) /*0x1010fa80*/
{
result = *(_DWORD *)(a1 + 12); /*0x1010fa82*/
v11[4] = result; /*0x1010fa85*/
*(_DWORD *)(a1 + 12) = v11; /*0x1010fa88*/
}
if ( v12 != nullptr ) /*0x1010fa8d*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x1010fa92*/
*(_DWORD *)(a1 + 4) = v12; /*0x1010fa95*/
}
a2[2] = 0; /*0x1010fa99*/
a2[3] = 0; /*0x1010fa9c*/
a2[4] = 0; /*0x1010fa9f*/
a2[1] = 27; /*0x1010faa2*/
}
return result; /*0x1010f912*/
}
