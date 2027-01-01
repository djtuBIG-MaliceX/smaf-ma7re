// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10072B00
// address: 0x10072b00
// end: 0x10072e32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10072B00(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x10072b01*/
while ( 2 )
{
if ( result == 255 )
{
byte_1095A250 = 1; /*0x10072dc1*/
sub_10072710(); /*0x10072dc8*/
word_10959FE6 = 0x4000; /*0x10072dd4*/
word_10959FE8 = 0x4000; /*0x10072dda*/
word_1095A15C = 2; /*0x10072de0*/
word_1095A16A = 2; /*0x10072de9*/
word_1095A15E = 3; /*0x10072df2*/
word_1095A16C = 3; /*0x10072dfb*/
sub_10072B00(a1: 0); /*0x10072e04*/
sub_10072B00(a1: 3); /*0x10072e0b*/
sub_10072B00(a1: 5); /*0x10072e12*/
sub_10072B00(a1: 7); /*0x10072e19*/
result = sub_10072B00(a1: 9); /*0x10072e20*/
byte_1095A250 = 0; /*0x10072e25*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10072c95*/
word_1095A1EE = 127; /*0x10072c97*/
result = sub_100776B0(a1: word_1095A1EE, a2: &word_10349810, a3: &word_10349810); /*0x10072cb0*/
if ( (unsigned __int16)word_1095A1F4 < 5u ) /*0x10072cc0*/
result = sub_10077B00(a1: 1, a2: word_1095A1EE, a3: &unk_1034983C, a4: &unk_10349844); /*0x10072cda*/
break; /*0x10072ce4*/
case 1:
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10072cf1*/
word_1095A1F0 = 127; /*0x10072cf3*/
result = sub_10077810(a1: word_1095A1F0, a2: &unk_10349828, a3: &unk_1034982A); /*0x10072d0c*/
break; /*0x10072d16*/
case 2:
if ( (unsigned __int16)word_1095A1F2 > 0x7Fu ) /*0x10072d23*/
word_1095A1F2 = 127; /*0x10072d25*/
if ( word_1095A1F4 == 3 || word_1095A1F4 == 4 ) /*0x10072d3b*/
v4 = (unsigned __int8)word_1095A1F2 >> 1; /*0x10072d4c*/
else
v4 = 0; /*0x10072d3d*/
result = sub_10077790(a1: v4, a2: &unk_10349829, a3: &unk_1034982B); /*0x10072d5f*/
break; /*0x10072d69*/
case 3:
switch ( word_1095A1F4 ) /*0x10072ba8*/
{
case 0: /*0x10072ba8*/
v2 = 124; /*0x10072baf*/
goto LABEL_13; /*0x10072bb4*/
case 1: /*0x10072ba8*/
v3 = 84; /*0x10072bb6*/
v2 = 64; /*0x10072bbb*/
goto LABEL_14; /*0x10072bbf*/
case 2: /*0x10072ba8*/
v2 = 84; /*0x10072bc1*/
goto LABEL_13; /*0x10072bc6*/
case 3: /*0x10072ba8*/
v3 = 94; /*0x10072bc8*/
v2 = 64; /*0x10072bcd*/
goto LABEL_14; /*0x10072bd1*/
case 4: /*0x10072ba8*/
v2 = 94; /*0x10072bd3*/
LABEL_13:
v3 = 64; /*0x10072bd8*/
LABEL_14:
sub_10077710(a1: v3, a2: &unk_1034981C, a3: &unk_1034981D); /*0x10072bdc*/
sub_10077710(a1: v2, a2: &unk_1034981D, a3: &unk_1034981D); /*0x10072bff*/
sub_10077B00(a1: 1, a2: word_1095A1EE, a3: &unk_1034983C, a4: &unk_10349844); /*0x10072c19*/
goto LABEL_6; /*0x10072c19*/
case 5: /*0x10072ba8*/
goto LABEL_5;
default:
word_1095A1F4 = 5; /*0x10072b47*/
LABEL_5:
sub_10077710(a1: 64, a2: &unk_1034981C, a3: &unk_1034981C); /*0x10072b50*/
sub_10077710(a1: 124, a2: &unk_1034981D, a3: &unk_1034981D); /*0x10072b6c*/
sub_10077B00(a1: 2, a2: word_1095A1EE, a3: &unk_1034983C, a4: &unk_10349844); /*0x10072b85*/
LABEL_6:
sub_10072B00(a1: 1); /*0x10072b8a*/
result = 2; /*0x10072b97*/
break; /*0x10072b9c*/
}
continue; /*0x10072b9c*/
case 5:
case 6:
sub_100778E0(a1: 1, a2: 5); /*0x10072c22*/
result = sub_10076EF0( /*0x10072c49*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349738,
a7: "YX]");
break; /*0x10072c53*/
case 7:
case 8:
sub_100778E0(a1: 0, a2: 7); /*0x10072c58*/
result = sub_10076EF0( /*0x10072c7e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_1034973C,
a7: "cbg");
break; /*0x10072c88*/
case 9:
word_10959FAE = sub_10078320(a1: (dword_1095A23E & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10959F7E = word_10959FAE; /*0x10072da2*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349935); /*0x10072daa*/
result = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349938); /*0x10072db6*/
break; /*0x10072dc0*/
default:
return result;
}
}
return result; /*0x10072c53*/
}
}
