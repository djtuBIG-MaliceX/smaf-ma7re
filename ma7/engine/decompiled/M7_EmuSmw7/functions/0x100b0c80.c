// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0C80
// address: 0x100b0c80
// end: 0x100b0cb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B0C80(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x100b0c87*/
return -2; /*0x100b0c87*/
v1 = *(_BYTE **)(a1 + 4); /*0x100b0c89*/
if ( v1 == nullptr ) /*0x100b0c8e*/
return -2; /*0x100b0c90*/
if ( *v1 != 1 ) /*0x100b0c9a*/
return -1; /*0x100b0c9c*/
sub_10117EC0(); /*0x100b0ca3*/
sub_100B07F0(a1); /*0x100b0ca9*/
return 0; /*0x100b0c95*/
}
