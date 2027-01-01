// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10073330
// address: 0x10073330
// end: 0x100733cf
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10073330(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x10073330*/
if ( a1 == 9 ) /*0x10073336*/
{
v2 = 0x4000; /*0x10073397*/
if ( (dword_1095A23E & 0x10000) == 0 ) /*0x1007339c*/
v2 = 0x2000; /*0x1007339e*/
word_10959FCA = v2; /*0x100733a8*/
word_10959FC4 = v2; /*0x100733b2*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992C); /*0x100733ba*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992F); /*0x100733c6*/
}
else if ( a1 == -1 ) /*0x1007333a*/
{
byte_1095A250 = 1; /*0x10073347*/
word_10959F7A = 0x2000; /*0x1007334e*/
word_10959F8A = 0x2000; /*0x10073354*/
word_10959F74 = 0x2000; /*0x1007335a*/
word_10959F60 = 0x2000; /*0x10073360*/
word_10959F70 = 0x2000; /*0x10073366*/
word_10959F5A = 0x2000; /*0x1007336c*/
result = sub_10073330(a1: 9); /*0x10073372*/
byte_1095A250 = 0; /*0x1007337a*/
}
return result; /*0x10073381*/
}
