// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001748
// address: 0x10001748
// end: 0x10001766
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10001748()
{
int result; // eax

if ( dword_10220C58 != nullptr ) /*0x10001750*/
{
result = sub_10009740(Block: dword_10220C58, a2: 1); /*0x10001756*/
dword_10220C58 = nullptr; /*0x1000175b*/
}
return result; /*0x10001765*/
}
