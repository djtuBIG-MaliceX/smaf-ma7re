// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032540
// address: 0x10032540
// end: 0x10032572
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10032540(_DWORD *a1)
{
_DWORD *v2; // eax

if ( a1 == nullptr ) /*0x10032546*/
return -2; /*0x10032546*/
v2 = (_DWORD *)a1[1]; /*0x1003254e*/
if ( v2 == nullptr ) /*0x10032553*/
return -2; /*0x10032548*/
if ( *v2 == 1 )
return *a1 != 256 ? 0 : 0x4000;
return -1; /*0x1003254d*/
}
