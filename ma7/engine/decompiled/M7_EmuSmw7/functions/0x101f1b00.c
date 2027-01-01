// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1B00
// address: 0x101f1b00
// end: 0x101f1b38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1B00(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x101f1b06*/
return -2; /*0x101f1b08*/
v2 = *(_DWORD **)(a1 + 4); /*0x101f1b0f*/
if ( v2 == nullptr ) /*0x101f1b14*/
return -2; /*0x101f1b16*/
if ( *v2 == 0 ) /*0x101f1b20*/
return -1; /*0x101f1b22*/
sub_100B2900(a1: *(_DWORD **)(a1 + 4)); /*0x101f1b29*/
*v2 = 0; /*0x101f1b2e*/
return 0; /*0x101f1b0d*/
}
