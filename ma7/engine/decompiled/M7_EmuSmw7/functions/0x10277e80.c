// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10277E80
// address: 0x10277e80
// end: 0x10277f28
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10277E80()
{
int v0; // ecx

sub_1027E350(a1: SBYTE2(dword_10AB53C0)); /*0x10277e88*/
v0 = (((word_10AB5178 >> 7) /*0x10277ecf*/
* ((word_10AB5178 >> 7) * ((word_10AB5178 >> 7) * ((word_10AB5178 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x10277edb*/
word_10AB5152 = 0x7FFF; /*0x10277ee4*/
else
word_10AB5152 = 0x40000000 / v0; /*0x10277eff*/
word_10AB515E = 0x7FFF; /*0x10277f15*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074654E); /*0x10277f27*/
}
