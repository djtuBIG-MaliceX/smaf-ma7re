// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100318E0
// address: 0x100318e0
// end: 0x10031907
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100318E0(int a1)
{
_DWORD *v1; // eax

if ( a1 == 0 ) /*0x100318e6*/
return -2; /*0x100318e6*/
v1 = *(_DWORD **)(a1 + 4); /*0x100318e8*/
if ( v1 == nullptr ) /*0x100318ed*/
return -2; /*0x100318ef*/
if ( *v1 == 0 ) /*0x100318f8*/
return -1; /*0x100318fa*/
*v1 = 0; /*0x100318fe*/
return 0; /*0x100318f4*/
}
