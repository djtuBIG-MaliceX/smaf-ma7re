// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068A00
// address: 0x10068a00
// end: 0x10068a39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10068A00(int a1, __int16 a2)
{
int result; // eax

result = a1 + 24 * a2; /*0x10068a1b*/
*(_WORD *)(472 * a2 + a1 + 1730) = 0; /*0x10068a20*/
*(_WORD *)(result + 12) = 0; /*0x10068a27*/
*(_DWORD *)result = 0; /*0x10068a2b*/
if ( *(_WORD *)(472 * a2 + a1 + 1634) != 4 ) /*0x10068a32*/
*(_WORD *)(result + 10) = 0; /*0x10068a34*/
return result; /*0x10068a38*/
}
