// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BA90
// address: 0x1000ba90
// end: 0x1000bafc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1000BA90()
{
int result; // eax

if ( byte_1079A20C == 0 ) /*0x1000ba9a*/
return 0; /*0x1000ba9c*/
if ( dword_1079A204 != 11 ) /*0x1000baa7*/
return -1; /*0x1000baf7*/
result = sub_10028160(a1: dword_1079A1FC, a2: dword_1079A200); /*0x1000bab6*/
if ( result >= 0 ) /*0x1000bac0*/
{
--HIBYTE(word_10767164); /*0x1000bad0*/
dword_1076721C[dword_1079A208] = 0; /*0x1000bad6*/
dword_1079A200 = 0; /*0x1000badd*/
dword_1079A204 = 0; /*0x1000bae3*/
dword_1079A208 = 0; /*0x1000bae9*/
byte_1079A20C = 0; /*0x1000baef*/
}
return result; /*0x1000ba9e*/
}
