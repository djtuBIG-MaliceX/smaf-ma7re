// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_new_group
// address: 0x10283a4e
// end: 0x10283b54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __sbh_alloc_new_group(_DWORD *a1)
{
int v1; // eax
int v2; // esi
int v3; // ebx
int v4; // eax
int i; // edx
_DWORD *v6; // edi
_DWORD *v8; // edx
_DWORD *v9; // eax
int j; // ecx

v1 = a1[2]; /*0x10283a56*/
v2 = a1[4]; /*0x10283a5b*/
v3 = 0; /*0x10283a5f*/
while ( v1 >= 0 ) /*0x10283a68*/
{
v1 *= 2; /*0x10283a63*/
++v3; /*0x10283a65*/
}
v4 = 516 * v3 + v2 + 324; /*0x10283a72*/
for ( i = 63; i != 0; --i ) /*0x10283a7e*/
{
*(_DWORD *)(v4 + 8) = v4; /*0x10283a7f*/
*(_DWORD *)(v4 + 4) = v4; /*0x10283a82*/
v4 += 8; /*0x10283a85*/
}
v6 = (_DWORD *)(a1[3] + (v3 << 15)); /*0x10283a97*/
if ( VirtualAlloc(lpAddress: v6, dwSize: 0x8000u, flAllocationType: 0x1000u, flProtect: 4u) == nullptr ) /*0x10283aa8*/
return -1; /*0x10283aaa*/
v8 = v6 + 7168; /*0x10283ab2*/
if ( v6 < v6 + 7168 ) /*0x10283abd*/
{
v9 = v6 + 4; /*0x10283ac6*/
for ( j = 8; j != 0; --j ) /*0x10283ac9*/
{
*(v9 - 2) = -1; /*0x10283aca*/
v9[1019] = -1; /*0x10283ace*/
*v9 = v9 + 1023; /*0x10283adb*/
*(v9 - 1) = 4080; /*0x10283ae3*/
v9[1] = v9 - 1025; /*0x10283aea*/
v9[1018] = 4080; /*0x10283aed*/
v9 += 1024; /*0x10283af7*/
}
v8 = v6 + 7168; /*0x10283aff*/
}
*(_DWORD *)(516 * v3 + v2 + 832) = v6 + 3; /*0x10283b0d*/
v6[5] = 516 * v3 + v2 + 828; /*0x10283b10*/
*(_DWORD *)(516 * v3 + v2 + 836) = v8 + 3; /*0x10283b16*/
v8[4] = 516 * v3 + v2 + 828; /*0x10283b19*/
*(_DWORD *)(v2 + 4 * v3 + 68) = 0; /*0x10283b1c*/
*(_DWORD *)(v2 + 4 * v3 + 196) = 1; /*0x10283b24*/
if ( (*(_BYTE *)(v2 + 67))++ == 0 ) /*0x10283b32*/
a1[1] |= 1u; /*0x10283b3c*/
a1[2] &= ~(0x80000000 >> v3); /*0x10283b4a*/
return v3; /*0x10283b4f*/
}
