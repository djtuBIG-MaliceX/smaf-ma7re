// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266510
// address: 0x10266510
// end: 0x102665d2
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_10266510()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_10AAFD00 = (int)&dword_10AAFD08; /*0x10266512*/
dword_10AAFD08 = 0; /*0x1026651c*/
dword_10AAFD0C = 0; /*0x10266522*/
dword_10AAFD10 = 0; /*0x10266528*/
v0 = &unk_10AAFD15; /*0x1026652e*/
for ( i = 4; i != 0; --i ) /*0x10266533*/
{
*(v0 - 1) = 0; /*0x10266538*/
*v0 = 0; /*0x1026653b*/
v0[1] = 0; /*0x1026653d*/
v0 += 3; /*0x10266540*/
}
dword_10AB1128 = 0; /*0x10266549*/
dword_10AAFD24 = 0; /*0x1026654f*/
byte_10AB112C = 0; /*0x10266555*/
dword_10AB112D = 0; /*0x1026655a*/
word_10AB1131 = 0; /*0x10266560*/
dword_10AB1133 = 0; /*0x10266567*/
dword_10AAFD20 = 0; /*0x1026656d*/
byte_10AB1137 = 0; /*0x10266573*/
byte_10AB1138 = 0; /*0x10266579*/
byte_10AB1139 = 0; /*0x1026657f*/
byte_10AB113A = 0; /*0x10266585*/
byte_10AB113B = 0; /*0x1026658b*/
byte_10AB113C = 0; /*0x10266591*/
byte_10AB113D = 0; /*0x10266597*/
v2 = byte_10AAFC58; /*0x1026659d*/
for ( j = 4; j != 0; --j ) /*0x102665a2*/
{
*(v2 - 24) = 0; /*0x102665b0*/
result = v2; /*0x102665b3*/
for ( k = 2; k != 0; --k ) /*0x102665b5*/
{
*result = 4; /*0x102665c0*/
result += 20; /*0x102665c3*/
}
v2 += 48; /*0x102665c9*/
}
return result; /*0x102665cf*/
}
