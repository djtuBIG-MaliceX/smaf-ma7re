// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10067500
// address: 0x10067500
// end: 0x100675e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10067500(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_1076D8E8 != 1 ) /*0x10067507*/
return -1; /*0x10067509*/
if ( a1 == 0 || a2 == 0 ) /*0x10067523*/
return -2; /*0x100675e0*/
if ( a2 >= 4 ) /*0x10067532*/
{
v3 = 0; /*0x1006753a*/
while ( *(_BYTE *)(a1 + v3) == aHvJ[v3] ) /*0x1006755d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x10067562*/
{
dword_1076D8F4 = a1; /*0x10067568*/
dword_1076D8FC = a2; /*0x1006756f*/
byte_1076D904 = 1; /*0x10067575*/
byte_1076E599 = 1; /*0x1006757a*/
dword_1076D8F8 = 4; /*0x1006757f*/
byte_1076D914 = 89; /*0x10067585*/
byte_1076D909 = 0; /*0x1006758c*/
byte_1076D90A = 60; /*0x10067592*/
byte_1076D90B = 2; /*0x10067599*/
word_1076D90E = 0; /*0x100675a0*/
byte_1076D90C = 0; /*0x100675a7*/
byte_1076D90D = 0; /*0x100675ad*/
byte_1076D908 = 4; /*0x100675b3*/
dword_1076E59C = 0; /*0x100675b9*/
dword_1076E5BC = 0; /*0x100675bf*/
byte_1076E5A8 = 0; /*0x100675c5*/
dword_1076E5C4 = 0; /*0x100675cb*/
return 0; /*0x100675d4*/
}
}
}
return -5; /*0x1006750c*/
}
