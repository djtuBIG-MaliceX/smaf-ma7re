// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __nh_malloc
// address: 0x1003a66f
// end: 0x1003a69b
// pseudocode: provider-specific Hex-Rays C (not original source)

LPVOID __cdecl _nh_malloc(size_t Size, int a2)
{
LPVOID result; // eax

if ( Size > 0xFFFFFFE0 ) /*0x1003a674*/
return nullptr; /*0x1003a698*/
while ( 1 ) /*0x1003a67a*/
{
result = _heap_alloc(dwBytes: Size); /*0x1003a67a*/
if ( result != nullptr || a2 == 0 ) /*0x1003a688*/
break; /*0x1003a688*/
if ( _callnewh(Size) == 0 ) /*0x1003a696*/
return nullptr; /*0x1003a696*/
}
return result; /*0x1003a69a*/
}
