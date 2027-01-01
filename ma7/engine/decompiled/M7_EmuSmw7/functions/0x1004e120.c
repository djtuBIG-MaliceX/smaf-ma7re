// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E120
// address: 0x1004e120
// end: 0x1004e146
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E120(int a1, int a2, int a3, __int16 a4)
{
int result; // eax

result = a3 + (a2 << 7); /*0x1004e12b*/
*(_WORD *)(dword_107E9768[a1] + 2 * result + 1488) = a4; /*0x1004e13d*/
return result; /*0x1004e145*/
}
