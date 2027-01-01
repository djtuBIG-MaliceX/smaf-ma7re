// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B240
// address: 0x1011b240
// end: 0x1011b26b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011B240(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x1011b246*/
return -2; /*0x1011b246*/
v2 = *(_DWORD **)(a1 + 4); /*0x1011b248*/
if ( v2 == nullptr || a2 == 0 ) /*0x1011b255*/
return -2; /*0x1011b257*/
*v2 = 0; /*0x1011b25d*/
sub_101F1CA0(); /*0x1011b263*/
return 0; /*0x1011b25c*/
}
