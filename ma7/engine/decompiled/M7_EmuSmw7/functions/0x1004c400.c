// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C400
// address: 0x1004c400
// end: 0x1004c464
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1004C400(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1004c409*/
return -2; /*0x1004c40b*/
v3 = *(_DWORD *)(a1 + 4); /*0x1004c413*/
if ( v3 == 0 ) /*0x1004c418*/
return -2; /*0x1004c41b*/
if ( a2 == 0 ) /*0x1004c429*/
return -2; /*0x1004c42d*/
*(_BYTE *)(v3 + 8) = 0; /*0x1004c434*/
*(_DWORD *)(v3 + 36) = 0; /*0x1004c437*/
*(_DWORD *)(v3 + 40) = 0; /*0x1004c43a*/
*(_DWORD *)v3 = 0; /*0x1004c43d*/
*(_DWORD *)(v3 + 4) = 0; /*0x1004c43f*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x1004c44a*/
if ( result >= 0 ) /*0x1004c451*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x1004c456*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x1004c45b*/
return 0; /*0x1004c45e*/
}
return result; /*0x1004c410*/
}
