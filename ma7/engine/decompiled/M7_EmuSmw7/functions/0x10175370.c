// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175370
// address: 0x10175370
// end: 0x1017541e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175370@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x10175371*/
v8 = v2; /*0x10175376*/
if ( v2 == 5 ) /*0x10175379*/
{
v3 = 6; /*0x1017537b*/
v4 = 20; /*0x1017537d*/
}
else
{
v3 = 7; /*0x10175384*/
v4 = 36; /*0x10175386*/
}
v5 = 9 * v3; /*0x1017538e*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x10175392*/
if ( *v6 == 0 ) /*0x10175399*/
return -22; /*0x101753a2*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x101753a6*/
return -20; /*0x101753af*/
result = sub_10173CA0(a1: v2, a2: v6); /*0x101753b0*/
if ( result == 0 ) /*0x101753b7*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x101753bc*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x101753c5*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x101753d3*/
*(_DWORD *)(a1 + 1000) = 0; /*0x101753d9*/
*(_BYTE *)(a1 + 28) = 0; /*0x101753e3*/
if ( a2 == 2 ) /*0x101753e7*/
{
v6[12] = v6[17] - v6[16]; /*0x101753ef*/
}
else
{
result = sub_10174AD0(a1, a2: v8); /*0x101753fb*/
if ( result != 0 ) /*0x10175405*/
return result; /*0x10175405*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x1017540a*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x10175410*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x10175416*/
return 0; /*0x10175419*/
}
return result; /*0x101753a2*/
}
