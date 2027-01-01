// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193F70
// address: 0x10193f70
// end: 0x101940e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193F70(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10784C40 != 1 ) /*0x10193f77*/
return -1; /*0x10193f7c*/
if ( a1 == 0 || a2 == 0 ) /*0x10193f94*/
return -2; /*0x101940d7*/
if ( dword_10784C4C == 0 ) /*0x10193fa0*/
return 0; /*0x10193fa7*/
v3 = byte_10784C64; /*0x10193fa8*/
if ( byte_10784C64 != 0 && (unsigned __int8)byte_10785774 <= (unsigned __int8)byte_10784C64 ) /*0x10193fb9*/
{
if ( byte_10785774 == byte_10784C64 ) /*0x10193fbb*/
{
++byte_10785774; /*0x10193fca*/
if ( dword_10785784 == 0 ) /*0x10193fd0*/
dword_10785784 = 1; /*0x10193fd2*/
LABEL_12:
dword_1078578C = dword_10784C50; /*0x10193fdc*/
return sub_10193100(a1: a2, a2: a1); /*0x10193ff0*/
}
}
else
{
if ( dword_10784C54 <= (unsigned int)dword_10784C50 ) /*0x10193ffd*/
return 0; /*0x10193ffd*/
byte_10784C60 = 4; /*0x10194004*/
byte_10784C64 = 0; /*0x1019400b*/
byte_1078575C = 0; /*0x10194011*/
byte_1078575E = 1; /*0x10194017*/
byte_1078575F = 1; /*0x1019401e*/
dword_10785760 = 0; /*0x10194025*/
byte_10785764 = 0; /*0x1019402b*/
dword_10785768 = 0; /*0x10194031*/
byte_10785770 = 7; /*0x10194037*/
byte_10785771 = 0; /*0x1019403e*/
byte_10785772 = 6; /*0x10194044*/
byte_10785773 = 0; /*0x1019404b*/
dword_1078576C = (int)&unk_10784C6C; /*0x10194051*/
byte_10785774 = 0; /*0x10194056*/
dword_10785778 = 0; /*0x1019405c*/
word_1078577C = 0; /*0x10194062*/
byte_1078577E = 0; /*0x10194069*/
dword_10785780 = 0; /*0x1019406f*/
dword_10785788 = 0; /*0x10194075*/
sub_10193260(a1: (int)&unk_10784C6C); /*0x1019407b*/
sub_10193EB0(); /*0x10194080*/
v3 = byte_10784C64; /*0x10194085*/
}
if ( v3 == 0 || (unsigned __int8)byte_10785774 >= v3 || (result = sub_10193150(a1, a2)) == 0 ) /*0x1019409d*/
{
++byte_10785774; /*0x101940ae*/
if ( dword_10785784 == 0 ) /*0x101940b4*/
dword_10785784 = 1; /*0x101940b6*/
goto LABEL_12; /*0x101940b6*/
}
return result; /*0x10193f7c*/
}
