// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258300
// address: 0x10258300
// end: 0x10258364
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10258300(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10258306*/
return -2; /*0x1025830d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1025830f*/
if ( v3 == 0 || a2 == 0 ) /*0x1025831c*/
return -2; /*0x1025831c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10258321*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x10258339*/
*(_DWORD *)(v3 + 36) = 0; /*0x1025833d*/
*(_DWORD *)(v3 + 40) = 0; /*0x10258344*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x10258353*/
if ( result < 0 ) /*0x1025835a*/
return result; /*0x1025835a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10258330*/
{
return -2; /*0x10258338*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x1025835c*/
return 0; /*0x1025830d*/
}
