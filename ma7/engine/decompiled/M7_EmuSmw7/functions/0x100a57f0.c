// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A57F0
// address: 0x100a57f0
// end: 0x100a5826
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A57F0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x100a57f6*/
return -2; /*0x100a57f8*/
v2 = *(_DWORD **)(a1 + 4); /*0x100a57ff*/
if ( v2 == nullptr ) /*0x100a5804*/
return -2; /*0x100a5806*/
if ( *v2 == 0 ) /*0x100a5810*/
return -1; /*0x100a5812*/
sub_10172130(); /*0x100a5817*/
*v2 = 0; /*0x100a581c*/
return 0; /*0x100a57fd*/
}
