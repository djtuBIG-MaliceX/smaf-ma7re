// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B2B0
// address: 0x1011b2b0
// end: 0x1011b2ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011B2B0(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x1011b2b6*/
return -2; /*0x1011b2b6*/
v3 = *(_DWORD **)(a1 + 4); /*0x1011b2b8*/
if ( v3 == nullptr ) /*0x1011b2bd*/
return -2; /*0x1011b2bf*/
if ( a3 == 0 ) /*0x1011b2cc*/
return -2; /*0x1011b2ce*/
if ( *v3 != 1 ) /*0x1011b2d8*/
return -1; /*0x1011b2da*/
sub_101F1CA0(); /*0x1011b2df*/
sub_10257250(); /*0x1011b2e4*/
return 0; /*0x1011b2c4*/
}
