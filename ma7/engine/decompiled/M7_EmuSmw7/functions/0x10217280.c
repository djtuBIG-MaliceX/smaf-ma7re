// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10217280
// address: 0x10217280
// end: 0x10217328
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10217280()
{
int v0; // ecx

sub_1021D780(a1: SBYTE2(dword_10A75258)); /*0x10217288*/
v0 = (((word_10A75010 >> 7) /*0x102172cf*/
* ((word_10A75010 >> 7) * ((word_10A75010 >> 7) * ((word_10A75010 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x102172db*/
word_10A74FEA = 0x7FFF; /*0x102172e4*/
else
word_10A74FEA = 0x40000000 / v0; /*0x102172ff*/
word_10A74FF6 = 0x7FFF; /*0x10217315*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DBE6); /*0x10217327*/
}
