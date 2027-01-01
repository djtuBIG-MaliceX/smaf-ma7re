// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __nh_malloc
// address: 0x10280cbc
// end: 0x10280ce8
// pseudocode: provider-specific Hex-Rays C (not original source)

LPVOID __cdecl _nh_malloc(size_t Size, int a2)
{
LPVOID result; // eax

if ( Size > 0xFFFFFFE0 ) /*0x10280cc1*/
return nullptr; /*0x10280ce5*/
while ( 1 ) /*0x10280cc7*/
{
result = _heap_alloc(dwBytes: Size); /*0x10280cc7*/
if ( result != nullptr || a2 == 0 ) /*0x10280cd5*/
break; /*0x10280cd5*/
if ( _callnewh(Size) == 0 ) /*0x10280ce3*/
return nullptr; /*0x10280ce3*/
}
return result; /*0x10280ce7*/
}
