// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE450
// address: 0x100ce450
// end: 0x100ce5c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE450(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10775BC0 != 1 ) /*0x100ce457*/
return -1; /*0x100ce45c*/
if ( a1 == 0 || a2 == 0 ) /*0x100ce474*/
return -2; /*0x100ce5bb*/
if ( dword_10775BCC == 0 ) /*0x100ce480*/
return 0; /*0x100ce487*/
v3 = byte_10775BE5; /*0x100ce488*/
if ( byte_10775BE5 != 0 && (unsigned __int8)byte_10776880 <= (unsigned __int8)byte_10775BE5 ) /*0x100ce499*/
{
if ( byte_10776880 == byte_10775BE5 ) /*0x100ce49b*/
{
++byte_10776880; /*0x100ce4aa*/
if ( dword_10776894 == 0 ) /*0x100ce4b0*/
dword_10776894 = 1; /*0x100ce4b2*/
LABEL_12:
dword_1077689C = dword_10775BD0; /*0x100ce4bc*/
return sub_100CD4A0(a1: a2, a2: a1); /*0x100ce4d0*/
}
}
else
{
if ( dword_10775BD4 <= (unsigned int)dword_10775BD0 ) /*0x100ce4dd*/
return 0; /*0x100ce4dd*/
byte_1077687C = 7; /*0x100ce4e1*/
byte_1077687E = 7; /*0x100ce4e6*/
dword_10775BE8 = 0; /*0x100ce4f0*/
byte_10775BE5 = 0; /*0x100ce4f6*/
byte_10775BE4 = 0; /*0x100ce4fc*/
byte_10775BE0 = 4; /*0x100ce502*/
byte_10776872 = 1; /*0x100ce509*/
byte_10776873 = 1; /*0x100ce510*/
byte_10776870 = 0; /*0x100ce517*/
dword_10776874 = 0; /*0x100ce51d*/
byte_1077687D = 0; /*0x100ce523*/
byte_1077687F = 0; /*0x100ce529*/
dword_10776878 = (int)&unk_10775BF0; /*0x100ce52f*/
byte_10776880 = 0; /*0x100ce534*/
dword_10776884 = 0; /*0x100ce53a*/
dword_10776888 = 0; /*0x100ce540*/
word_1077688C = 0; /*0x100ce546*/
byte_1077688E = 0; /*0x100ce54d*/
dword_10776890 = 0; /*0x100ce553*/
dword_10776898 = 0; /*0x100ce559*/
sub_100CD600(a1: (int)&unk_10775BF0); /*0x100ce55f*/
sub_100CE390(); /*0x100ce564*/
v3 = byte_10775BE5; /*0x100ce569*/
}
if ( v3 == 0 || (unsigned __int8)byte_10776880 >= v3 || (result = sub_100CD4F0(a1, a2)) == 0 ) /*0x100ce581*/
{
++byte_10776880; /*0x100ce592*/
if ( dword_10776894 == 0 ) /*0x100ce598*/
dword_10776894 = 1; /*0x100ce59a*/
goto LABEL_12; /*0x100ce59a*/
}
return result; /*0x100ce45c*/
}
