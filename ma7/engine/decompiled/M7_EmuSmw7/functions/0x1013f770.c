// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013F770
// address: 0x1013f770
// end: 0x1013f818
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013F770()
{
int v0; // ecx

sub_10145C40(a1: SBYTE2(dword_109DA6D0)); /*0x1013f778*/
v0 = (((word_109DA488 >> 7) /*0x1013f7bf*/
* ((word_109DA488 >> 7) * ((word_109DA488 >> 7) * ((word_109DA488 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x1013f7cb*/
word_109DA462 = 0x7FFF; /*0x1013f7d4*/
else
word_109DA462 = 0x40000000 / v0; /*0x1013f7ef*/
word_109DA46E = 0x7FFF; /*0x1013f805*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E2FE6); /*0x1013f817*/
}
