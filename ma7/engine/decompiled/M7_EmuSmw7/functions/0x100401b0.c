// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100401B0
// address: 0x100401b0
// end: 0x1004037c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100401B0@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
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

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x100401ce*/
{
a2[1] = 27; /*0x100401d2*/
a2[2] = 0; /*0x100401d9*/
a2[3] = 0; /*0x100401dc*/
a2[4] = 0; /*0x100401df*/
return 0; /*0x100401e4*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x100401ea*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x100401ec*/
result = 0; /*0x100401ef*/
if ( v9 != nullptr ) /*0x100401f3*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x100401fc*/
*v9 = a6 + *a2; /*0x10040205*/
v9[1] = 33; /*0x10040209*/
v9[2] = a3; /*0x10040210*/
v9[3] = a4; /*0x10040213*/
sub_10175F60(); /*0x10040216*/
result = sub_10067780(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x10040225*/
a2[2] = a3; /*0x1004022d*/
a2[3] = a4; /*0x10040231*/
a2[1] = 32; /*0x10040234*/
a2[4] = result; /*0x1004023b*/
}
else
{
a2[2] = 0; /*0x10040242*/
a2[3] = 0; /*0x10040245*/
a2[4] = 0; /*0x10040248*/
a2[1] = 27; /*0x1004024b*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x10040255*/
if ( v10 != nullptr ) /*0x1004025c*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x10040261*/
v11 = *(_DWORD **)(a1 + 12); /*0x10040264*/
if ( v11 != nullptr ) /*0x10040269*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x1004026e*/
v12 = *(_DWORD **)(a1 + 4); /*0x10040271*/
if ( v12 != nullptr ) /*0x10040276*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x1004027b*/
if ( v10 != nullptr ) /*0x10040282*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x10040292*/
{
v13 = a6 + *a2; /*0x1004029a*/
v11[1] = 33; /*0x1004029e*/
*v11 = v13; /*0x100402a5*/
v11[2] = a3; /*0x100402ab*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x100402b2*/
sub_10175F60(); /*0x100402b7*/
v14 = a6 + *a2; /*0x100402c6*/
v10[2] = a3; /*0x100402cc*/
v10[3] = a4; /*0x100402cf*/
*v10 = v14; /*0x100402d6*/
v10[1] = 33; /*0x100402d9*/
sub_10175F60(); /*0x100402e0*/
*v12 = *a2; /*0x100402eb*/
v15 = sub_10067780(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x10040300*/
v12[7] = 5; /*0x10040302*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x10040309*/
v12[2] = a3; /*0x1004030d*/
v12[3] = v16; /*0x10040310*/
v12[1] = 34; /*0x1004031a*/
v12[4] = v15; /*0x10040321*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x10040324*/
a2[4] = v15; /*0x10040331*/
a2[1] = 32; /*0x10040335*/
a2[2] = a3; /*0x1004033c*/
a2[3] = a4; /*0x1004033f*/
return a3; /*0x10040344*/
}
result = *(_DWORD *)(a1 + 12); /*0x10040345*/
v10[4] = result; /*0x10040348*/
*(_DWORD *)(a1 + 12) = v10; /*0x1004034b*/
}
if ( v11 != nullptr ) /*0x10040350*/
{
result = *(_DWORD *)(a1 + 12); /*0x10040352*/
v11[4] = result; /*0x10040355*/
*(_DWORD *)(a1 + 12) = v11; /*0x10040358*/
}
if ( v12 != nullptr ) /*0x1004035d*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x10040362*/
*(_DWORD *)(a1 + 4) = v12; /*0x10040365*/
}
a2[2] = 0; /*0x10040369*/
a2[3] = 0; /*0x1004036c*/
a2[4] = 0; /*0x1004036f*/
a2[1] = 27; /*0x10040372*/
}
return result; /*0x100401e2*/
}
