// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4D10
// address: 0x101e4d10
// end: 0x101e4dbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E4D10@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x101e4d11*/
v8 = v2; /*0x101e4d16*/
if ( v2 == 5 ) /*0x101e4d19*/
{
v3 = 6; /*0x101e4d1b*/
v4 = 20; /*0x101e4d1d*/
}
else
{
v3 = 7; /*0x101e4d24*/
v4 = 36; /*0x101e4d26*/
}
v5 = 9 * v3; /*0x101e4d2e*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x101e4d32*/
if ( *v6 == 0 ) /*0x101e4d39*/
return -22; /*0x101e4d42*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x101e4d46*/
return -20; /*0x101e4d4f*/
result = sub_101E3B80(a1: v2, a2: v6); /*0x101e4d50*/
if ( result == 0 ) /*0x101e4d57*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x101e4d5c*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x101e4d65*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x101e4d73*/
*(_DWORD *)(a1 + 1000) = 0; /*0x101e4d79*/
*(_BYTE *)(a1 + 28) = 0; /*0x101e4d83*/
if ( a2 == 2 ) /*0x101e4d87*/
{
v6[12] = v6[17] - v6[16]; /*0x101e4d8f*/
}
else
{
result = sub_101E4470(a1, a2: v8); /*0x101e4d9b*/
if ( result != 0 ) /*0x101e4da5*/
return result; /*0x101e4da5*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x101e4daa*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x101e4db0*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x101e4db6*/
return 0; /*0x101e4db9*/
}
return result; /*0x101e4d42*/
}
