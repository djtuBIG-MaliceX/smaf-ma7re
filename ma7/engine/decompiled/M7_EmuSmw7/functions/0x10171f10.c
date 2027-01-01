// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171F10
// address: 0x10171f10
// end: 0x10171f77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171F10(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10171f19*/
return -2; /*0x10171f1b*/
v3 = *(_DWORD *)(a1 + 4); /*0x10171f23*/
if ( v3 == 0 ) /*0x10171f28*/
return -2; /*0x10171f2b*/
if ( a2 == nullptr ) /*0x10171f39*/
return -2; /*0x10171f3d*/
*(_BYTE *)(v3 + 8) = 0; /*0x10171f44*/
*(_DWORD *)(v3 + 36) = 0; /*0x10171f47*/
*(_DWORD *)(v3 + 44) = 0; /*0x10171f4a*/
*(_DWORD *)v3 = 0; /*0x10171f4d*/
*(_DWORD *)(v3 + 4) = 0; /*0x10171f4f*/
result = sub_10171DC0(a1: *a2 & 3, a2: a2[3], a3: a2[2], a4: (_DWORD *)v3); /*0x10171f5d*/
if ( result >= 0 ) /*0x10171f64*/
{
*(_DWORD *)v3 = a2[2]; /*0x10171f69*/
*(_DWORD *)(v3 + 4) = a2[3]; /*0x10171f6e*/
return 0; /*0x10171f71*/
}
return result; /*0x10171f20*/
}
