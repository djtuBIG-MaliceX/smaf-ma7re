// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100488B0
// address: 0x100488b0
// end: 0x100488d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100488B0(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x100488b6*/
return -2; /*0x100488b6*/
v1 = *(_BYTE **)(a1 + 4); /*0x100488b8*/
if ( v1 == nullptr ) /*0x100488bd*/
return -2; /*0x100488bf*/
if ( *v1 != 1 ) /*0x100488c8*/
return -1; /*0x100488ca*/
*v1 = 0; /*0x100488ce*/
return 0; /*0x100488c4*/
}
