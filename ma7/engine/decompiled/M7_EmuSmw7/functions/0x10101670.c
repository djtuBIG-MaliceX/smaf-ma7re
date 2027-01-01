// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101670
// address: 0x10101670
// end: 0x101016e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101670(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x10101676*/
if ( result == -101 ) /*0x10101681*/
{
v2 = a1 & 0xF; /*0x10101683*/
if ( v2 <= 1 ) /*0x10101689*/
{
v3 = sub_100E3F80(a1: dword_109B5BE0, a2: v2); /*0x1010169f*/
if ( v3 == 0 ) /*0x101016a6*/
{
if ( dword_109B5BE4 != 0 ) /*0x101016af*/
*(_DWORD *)dword_109B5BE4 = sub_100E3970(a1: dword_109B5BE0, a2: v2, a3: 4, a4: nullptr); /*0x101016cb*/
if ( dword_109B5BE8 != nullptr ) /*0x101016d4*/
dword_109B5BE8(a1: 0, a2: 0); /*0x101016da*/
}
return v3; /*0x101016df*/
}
else
{
return -1; /*0x1010168b*/
}
}
return result; /*0x1010168e*/
}
