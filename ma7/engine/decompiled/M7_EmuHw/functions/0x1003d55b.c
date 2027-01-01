// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_new_group
// address: 0x1003d55b
// end: 0x1003d661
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

v1 = a1[2]; /*0x1003d563*/
v2 = a1[4]; /*0x1003d568*/
v3 = 0; /*0x1003d56c*/
while ( v1 >= 0 ) /*0x1003d575*/
{
v1 *= 2; /*0x1003d570*/
++v3; /*0x1003d572*/
}
v4 = 516 * v3 + v2 + 324; /*0x1003d57f*/
for ( i = 63; i != 0; --i ) /*0x1003d58b*/
{
*(_DWORD *)(v4 + 8) = v4; /*0x1003d58c*/
*(_DWORD *)(v4 + 4) = v4; /*0x1003d58f*/
v4 += 8; /*0x1003d592*/
}
v6 = (_DWORD *)(a1[3] + (v3 << 15)); /*0x1003d5a4*/
if ( VirtualAlloc(lpAddress: v6, dwSize: 0x8000u, flAllocationType: 0x1000u, flProtect: 4u) == nullptr ) /*0x1003d5b5*/
return -1; /*0x1003d5b7*/
v8 = v6 + 7168; /*0x1003d5bf*/
if ( v6 < v6 + 7168 ) /*0x1003d5ca*/
{
v9 = v6 + 4; /*0x1003d5d3*/
for ( j = 8; j != 0; --j ) /*0x1003d5d6*/
{
*(v9 - 2) = -1; /*0x1003d5d7*/
v9[1019] = -1; /*0x1003d5db*/
*v9 = v9 + 1023; /*0x1003d5e8*/
*(v9 - 1) = 4080; /*0x1003d5f0*/
v9[1] = v9 - 1025; /*0x1003d5f7*/
v9[1018] = 4080; /*0x1003d5fa*/
v9 += 1024; /*0x1003d604*/
}
v8 = v6 + 7168; /*0x1003d60c*/
}
*(_DWORD *)(516 * v3 + v2 + 832) = v6 + 3; /*0x1003d61a*/
v6[5] = 516 * v3 + v2 + 828; /*0x1003d61d*/
*(_DWORD *)(516 * v3 + v2 + 836) = v8 + 3; /*0x1003d623*/
v8[4] = 516 * v3 + v2 + 828; /*0x1003d626*/
*(_DWORD *)(v2 + 4 * v3 + 68) = 0; /*0x1003d629*/
*(_DWORD *)(v2 + 4 * v3 + 196) = 1; /*0x1003d631*/
if ( (*(_BYTE *)(v2 + 67))++ == 0 ) /*0x1003d63f*/
a1[1] |= 1u; /*0x1003d649*/
a1[2] &= ~(0x80000000 >> v3); /*0x1003d657*/
return v3; /*0x1003d65c*/
}
