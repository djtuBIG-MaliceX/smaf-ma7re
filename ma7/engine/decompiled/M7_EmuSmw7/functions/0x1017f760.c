// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F760
// address: 0x1017f760
// end: 0x1017f795
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017F760(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x1017f767*/
return -2; /*0x1017f767*/
v1 = *(_BYTE **)(a1 + 4); /*0x1017f769*/
if ( v1 == nullptr ) /*0x1017f76e*/
return -2; /*0x1017f770*/
if ( *v1 != 1 ) /*0x1017f77a*/
return -1; /*0x1017f77c*/
sub_10117EC0(a1); /*0x1017f783*/
sub_1017F300(a1); /*0x1017f789*/
return 0; /*0x1017f775*/
}
