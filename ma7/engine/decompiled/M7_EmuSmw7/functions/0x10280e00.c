// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unwind_handler
// address: 0x10280e00
// end: 0x10280e22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _unwind_handler(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax

result = 1; /*0x10280e0b*/
if ( (*(_DWORD *)(a1 + 4) & 6) != 0 ) /*0x10280e10*/
{
*a4 = a2; /*0x10280e1a*/
return 3; /*0x10280e1c*/
}
return result; /*0x10280e21*/
}
