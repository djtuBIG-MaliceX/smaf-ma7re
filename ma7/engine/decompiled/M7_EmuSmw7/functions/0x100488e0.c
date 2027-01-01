// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100488E0
// address: 0x100488e0
// end: 0x10048915
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100488E0(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x100488e7*/
return -2; /*0x100488e7*/
v1 = *(_BYTE **)(a1 + 4); /*0x100488e9*/
if ( v1 == nullptr ) /*0x100488ee*/
return -2; /*0x100488f0*/
if ( *v1 != 1 ) /*0x100488fa*/
return -1; /*0x100488fc*/
sub_10117EC0(); /*0x10048903*/
sub_10048480(a1); /*0x10048909*/
return 0; /*0x100488f5*/
}
