// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3DC0
// address: 0x100b3dc0
// end: 0x100b3deb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3DC0(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x100b3dc6*/
return -2; /*0x100b3dc6*/
v2 = *(_DWORD **)(a1 + 4); /*0x100b3dc8*/
if ( v2 == nullptr || a2 == 0 ) /*0x100b3dd5*/
return -2; /*0x100b3dd7*/
*v2 = 0; /*0x100b3ddd*/
sub_101F1CA0(); /*0x100b3de3*/
return 0; /*0x100b3ddc*/
}
