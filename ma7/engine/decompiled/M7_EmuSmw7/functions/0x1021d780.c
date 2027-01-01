// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D780
// address: 0x1021d780
// end: 0x1021d865
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D780(unsigned __int8 a1)
{
word_10A75004 = 0x7FFF; /*0x1021d7a5*/
word_10A75010 = 0x3FFF - 0x1FFF * a1 / 127; /*0x1021d7c6*/
word_10A7501A = word_10A75010; /*0x1021d7d5*/
word_10A75024 = word_10A75010; /*0x1021d7e4*/
word_10A7502E = word_10A75010; /*0x1021d7f3*/
word_10A75006 = 0; /*0x1021d809*/
word_10A75012 = 6528; /*0x1021d818*/
word_10A7501C = 6528; /*0x1021d827*/
word_10A75026 = 6528; /*0x1021d836*/
word_10A75030 = 6528; /*0x1021d84a*/
word_10A75038 = 6528; /*0x1021d854*/
return sub_10214600(a1: 5u, a2: (unsigned __int8 *)&byte_1067DBEC); /*0x1021d864*/
}
