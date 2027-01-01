// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007E58
// address: 0x10007e58
// end: 0x10007ea2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10007E58(unsigned __int8 a1)
{
int result; // eax

if ( a1 <= 1u ) /*0x10007e60*/
{
result = 139 * a1; /*0x10007e73*/
dword_102219C4[2 * result] = 0; /*0x10007e77*/
dword_102219C8[2 * result] = 0; /*0x10007e7e*/
dword_102219CC[2 * result] = 0; /*0x10007e85*/
dword_102219D0[2 * result] = 0; /*0x10007e8c*/
dword_102219C0[2 * result] = 0; /*0x10007e93*/
dword_102219BC[2 * result] = 0; /*0x10007e9a*/
}
return result; /*0x10007e62*/
}
