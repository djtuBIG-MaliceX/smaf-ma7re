// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unwind_handler
// address: 0x1003a040
// end: 0x1003a062
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _unwind_handler(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax

result = 1; /*0x1003a04b*/
if ( (*(_DWORD *)(a1 + 4) & 6) != 0 ) /*0x1003a050*/
{
*a4 = a2; /*0x1003a05a*/
return 3; /*0x1003a05c*/
}
return result; /*0x1003a061*/
}
