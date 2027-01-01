// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3A10
// address: 0x100a3a10
// end: 0x100a3a77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3A10(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x100a3a19*/
return -2; /*0x100a3a1b*/
v3 = *(_DWORD *)(a1 + 4); /*0x100a3a23*/
if ( v3 == 0 ) /*0x100a3a28*/
return -2; /*0x100a3a2b*/
if ( a2 == nullptr ) /*0x100a3a39*/
return -2; /*0x100a3a3d*/
*(_BYTE *)(v3 + 8) = 0; /*0x100a3a44*/
*(_DWORD *)(v3 + 36) = 0; /*0x100a3a47*/
*(_DWORD *)(v3 + 44) = 0; /*0x100a3a4a*/
*(_DWORD *)v3 = 0; /*0x100a3a4d*/
*(_DWORD *)(v3 + 4) = 0; /*0x100a3a4f*/
result = sub_100A38C0(a1: *a2 & 3, a2: a2[3], a3: a2[2], a4: (_DWORD *)v3); /*0x100a3a5d*/
if ( result >= 0 ) /*0x100a3a64*/
{
*(_DWORD *)v3 = a2[2]; /*0x100a3a69*/
*(_DWORD *)(v3 + 4) = a2[3]; /*0x100a3a6e*/
return 0; /*0x100a3a71*/
}
return result; /*0x100a3a20*/
}
