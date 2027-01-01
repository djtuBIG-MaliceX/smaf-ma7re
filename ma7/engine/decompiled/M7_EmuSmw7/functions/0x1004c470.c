// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C470
// address: 0x1004c470
// end: 0x1004c4d4
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1004C470(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1004c476*/
return -2; /*0x1004c47d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1004c47f*/
if ( v3 == 0 || a2 == 0 ) /*0x1004c48c*/
return -2; /*0x1004c48c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1004c491*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x1004c4a9*/
*(_DWORD *)(v3 + 36) = 0; /*0x1004c4ad*/
*(_DWORD *)(v3 + 40) = 0; /*0x1004c4b4*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x1004c4c3*/
if ( result < 0 ) /*0x1004c4ca*/
return result; /*0x1004c4ca*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x1004c4a0*/
{
return -2; /*0x1004c4a8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x1004c4cc*/
return 0; /*0x1004c47d*/
}
