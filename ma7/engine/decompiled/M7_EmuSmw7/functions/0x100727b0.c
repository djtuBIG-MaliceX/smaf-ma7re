// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100727B0
// address: 0x100727b0
// end: 0x10072ac5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100727B0(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x100727b0*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x100727e4*/
v3 = v1; /*0x100727e4*/
result = (unsigned __int8)byte_10072AEC[v1]; /*0x100727e4*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x1007290d*/
word_1095A1EE = 127; /*0x1007290f*/
sub_100776B0(a1: word_1095A1EE, a2: &word_10349810, a3: &word_10349810); /*0x10072929*/
return sub_10077B00(a1: 1, a2: word_1095A1EE, a3: &unk_1034983C, a4: &unk_10349844); /*0x1007294b*/
case 1:
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10072958*/
word_1095A1F0 = 127; /*0x1007295a*/
return sub_10077810(a1: word_1095A1F0, a2: &unk_10349828, a3: &unk_1034982A); /*0x1007297d*/
case 2:
LOWORD(result) = word_1095A1F2; /*0x1007297e*/
if ( (unsigned __int16)word_1095A1F2 > 0x7Fu ) /*0x1007298c*/
{
result = 127; /*0x10072990*/
word_1095A1F2 = 127; /*0x10072993*/
}
return sub_10077790(a1: result >> 1, a2: &unk_10349829, a3: &unk_1034982B); /*0x100729af*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_100778E0(a1: 1, a2: 5); /*0x1007289c*/
return sub_10076EF0( /*0x100728cc*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349738,
a7: "YX]");
case 7:
case 8:
sub_100778E0(a1: 0, a2: 7); /*0x100728d1*/
return sub_10076EF0( /*0x10072900*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_1034973C,
a7: "cbg");
case 9:
if ( (_WORD)dword_1095A200 != 0 ) /*0x100729fd*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x10072a12*/
LOWORD(dword_1095A200) = 127; /*0x10072a14*/
}
else
{
LOWORD(dword_1095A200) = 1; /*0x100729ff*/
}
word_10959FAE = sub_10078320(a1: (dword_1095A23E & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10959F7E = word_10959FAE; /*0x10072a53*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349935); /*0x10072a5b*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349938); /*0x10072a70*/
case 13:
if ( (unsigned __int16)word_1095A208 >= 4u ) /*0x100729ba*/
{
if ( (unsigned __int16)word_1095A208 > 0x7Cu ) /*0x100729cb*/
word_1095A208 = 124; /*0x100729cd*/
}
else
{
word_1095A208 = 4; /*0x100729bc*/
}
return sub_10077710(a1: word_1095A208, a2: &unk_1034981D, a3: &unk_1034981D); /*0x100729f2*/
case 14:
if ( word_1095A20A[0] <= 1u ) /*0x100727fc*/
{
if ( word_1095A20A[0] == 0 ) /*0x10072867*/
{
word_10959FE8 = 0x4000; /*0x1007287c*/
word_10959FE6 = 0x4000; /*0x10072884*/
word_10959F9E = -8184; /*0x1007288c*/
goto LABEL_8; /*0x10072896*/
}
}
else
{
word_1095A20A[0] = 1; /*0x100727fe*/
}
word_10959FE6 = 0x7FFF; /*0x1007281a*/
word_10959FE8 = 0; /*0x10072824*/
word_10959F9E = 8; /*0x1007282e*/
LABEL_8:
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349924); /*0x10072838*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498F5); /*0x1007284b*/
sub_100727B0(a1: 5); /*0x10072852*/
v1 = 7; /*0x1007285a*/
continue; /*0x1007285f*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_1095A250 = 1; /*0x10072a71*/
sub_10072710(); /*0x10072a78*/
word_1095A16A = 2; /*0x10072a7f*/
word_1095A16C = 3; /*0x10072a88*/
sub_100727B0(a1: 0); /*0x10072a91*/
sub_100727B0(a1: 1); /*0x10072a98*/
sub_100727B0(a1: 2); /*0x10072a9f*/
sub_100727B0(a1: 9); /*0x10072aa6*/
sub_100727B0(a1: 13); /*0x10072aad*/
result = sub_100727B0(a1: 14); /*0x10072ab4*/
byte_1095A250 = 0; /*0x10072abc*/
return result; /*0x100728cc*/
}
