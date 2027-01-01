// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4180
// address: 0x100b4180
// end: 0x100b41ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B4180(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x100b4186*/
return -2; /*0x100b4186*/
v1 = *(_DWORD *)(a1 + 4); /*0x100b4188*/
if ( v1 == 0 ) /*0x100b418d*/
return -2; /*0x100b418f*/
if ( *(_BYTE *)(v1 + 8) == 1 )
return *(_DWORD *)(v1 + 16) != 1 ? 1 : 4;
return -1; /*0x100b4194*/
}
