// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3660
// address: 0x100e3660
// end: 0x100e369a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3660(unsigned __int8 a1)
{
int result; // eax

if ( byte_1077769C != -2 || a1 != 1 && a1 != 13 ) /*0x100e3673*/
return -1; /*0x100e3675*/
result = a1; /*0x100e367b*/
if ( ((1 << a1) & dword_10777698) != 0 ) /*0x100e368d*/
return -1; /*0x100e368f*/
dword_10777698 |= 1 << a1; /*0x100e3693*/
return result; /*0x100e367a*/
}
