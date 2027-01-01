// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100775C0
// address: 0x100775c0
// end: 0x100776a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100775C0(unsigned __int8 a1)
{
word_10959FAC = 0x7FFF; /*0x100775e5*/
word_10959FB8 = 0x3FFF - 0x1FFF * a1 / 127; /*0x10077606*/
word_10959FC2 = word_10959FB8; /*0x10077615*/
word_10959FCC = word_10959FB8; /*0x10077624*/
word_10959FD6 = word_10959FB8; /*0x10077633*/
word_10959FAE = 0; /*0x10077649*/
word_10959FBA = 6528; /*0x10077658*/
word_10959FC4 = 6528; /*0x10077667*/
word_10959FCE = 6528; /*0x10077676*/
word_10959FD8 = 6528; /*0x1007768a*/
word_10959FE0 = 6528; /*0x10077694*/
return sub_1006E6E0(a1: 5u, a2: (unsigned __int8 *)&byte_1034985C); /*0x100776a4*/
}
