// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10073420
// address: 0x10073420
// end: 0x10073918
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10073420(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // cx
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned __int16 v7; // ax
__int16 v8; // ax
__int16 v9; // si
int v10; // ecx

result = a1; /*0x10073420*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_1095A250 = 1; /*0x1007387c*/
sub_100733D0(); /*0x10073883*/
word_10959F56 = 328; /*0x100738ae*/
word_10959F50 = 328; /*0x100738b4*/
word_10959F46 = 0x8000; /*0x100738c7*/
word_10959F40 = (unsigned int)dword_10959EF4 < 6 ? 0x7FFF : -21888;
word_10959F42 = (unsigned int)dword_10959EF4 < 6 ? 0 : 21824;
word_10959FD0 = 0x7FFF; /*0x100738de*/
word_10959F4C = 1352; /*0x100738e7*/
word_10959F52 = 1352; /*0x100738ed*/
sub_10073420(a1: 0); /*0x100738f3*/
sub_10073420(a1: 1); /*0x100738fa*/
sub_10073420(a1: 2); /*0x10073901*/
result = sub_10073420(a1: 3); /*0x10073908*/
byte_1095A250 = 0; /*0x10073910*/
}
}
else
{
while ( result == 14 ) /*0x10073437*/
{
LABEL_6:
if ( word_1095A20A[0] > 1u ) /*0x10073461*/
word_1095A20A[0] = 1; /*0x10073463*/
if ( (unsigned __int16)sub_10146950(a1: word_10347688[(unsigned __int16)word_1095A1F4]) < 0x2BAu ) /*0x1007348a*/
v2 = sub_10146950(a1: word_10347688[(unsigned __int16)word_1095A1F4]); /*0x100734a5*/
else
v2 = 698; /*0x1007348c*/
word_10959F56 = 8 * v2 + 8; /*0x100734bd*/
word_10959F50 = 8 * v2 + 528; /*0x100734cf*/
if ( word_1095A20A[0] != 0 ) /*0x100734df*/
{
word_10959FD4 = 0x7FFF; /*0x10073519*/
word_10959FD6 = 0; /*0x10073523*/
v3 = 1; /*0x1007352d*/
}
else
{
word_10959FD4 = 0x4000; /*0x100734ed*/
word_10959FD6 = 0x4000; /*0x100734fc*/
v3 = -1023; /*0x10073504*/
}
word_10959F4C = 8 * (v3 + v2); /*0x10073542*/
word_10959F52 = word_10959F4C + 520; /*0x1007355f*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349920); /*0x10073567*/
sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&dword_103498F0); /*0x10073573*/
sub_10073420(a1: 5); /*0x1007357a*/
sub_10073420(a1: 7); /*0x10073581*/
sub_10073420(a1: 10); /*0x10073588*/
result = 9; /*0x10073590*/
}
switch ( result ) /*0x10073442*/
{
case 0: /*0x10073442*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10073646*/
word_1095A1EE = 127; /*0x10073648*/
return sub_100776B0(a1: word_1095A1EE, a2: &unk_1034980D, a3: &unk_1034980D); /*0x1007366c*/
case 1: /*0x10073442*/
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10073675*/
word_1095A1F0 = 127; /*0x10073677*/
v4 = (unsigned __int8)(2 * word_1095A1F0) << 7; /*0x1007368b*/
v5 = 8 * (v4 / 127); /*0x100736a1*/
LOWORD(v6) = 2048; /*0x100736a9*/
if ( (__int16)v5 <= 2048 ) /*0x100736ae*/
v6 = 8 * (v4 / 127); /*0x100736b0*/
word_10959F4A = v6; /*0x100736c5*/
word_10959F44 = v6; /*0x100736cf*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349824); /*0x100736d7*/
result = dword_10959EF4; /*0x100736dc*/
if ( (unsigned int)dword_10959EF4 >= 6 ) /*0x100736e7*/
{
if ( (__int16)v5 > 2048 ) /*0x100736f2*/
LOWORD(v5) = 2048; /*0x100736f4*/
word_10959F4E = v5; /*0x10073707*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349826); /*0x1007370f*/
}
return result; /*0x10073718*/
case 2: /*0x10073442*/
LOWORD(result) = word_1095A1F2; /*0x10073719*/
if ( word_1095A1F2 != 0 ) /*0x10073723*/
{
if ( (unsigned __int16)word_1095A1F2 <= 0x7Fu ) /*0x1007372f*/
goto LABEL_35; /*0x1007372f*/
result = 127; /*0x10073733*/
}
else
{
LOWORD(result) = 1; /*0x10073725*/
}
word_1095A1F2 = result; /*0x10073737*/
LABEL_35:
word_10959FD2 = sub_1021E480(a1: result); /*0x1007373d*/
word_10959FD8 = word_10959FD2; /*0x1007375f*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349900); /*0x10073770*/
case 3: /*0x10073442*/
if ( (unsigned __int16)word_1095A1F4 > 0x68u ) /*0x10073450*/
word_1095A1F4 = 104; /*0x10073452*/
goto LABEL_6; /*0x10073452*/
case 5: /*0x10073442*/
case 6: /*0x10073442*/
sub_100778E0(a1: 1, a2: 5); /*0x1007359e*/
return sub_10076EF0( /*0x100735c4*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349728,
a7: "327");
case 7: /*0x10073442*/
case 8: /*0x10073442*/
sub_100778E0(a1: 0, a2: 7); /*0x100735d2*/
return sub_10076EF0( /*0x10073602*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_1034972C,
a7: "65:");
case 9: /*0x10073442*/
v7 = dword_1095A200; /*0x10073771*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x1007377b*/
{
if ( (unsigned __int16)dword_1095A200 <= 0x7Fu ) /*0x10073787*/
goto LABEL_41; /*0x10073787*/
v7 = 127; /*0x10073789*/
}
else
{
v7 = 1; /*0x1007377d*/
}
LOWORD(dword_1095A200) = v7; /*0x1007378d*/
LABEL_41:
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x1007379a*/
{
v8 = 0; /*0x1007379c*/
v9 = 0x4000; /*0x1007379e*/
}
else
{
v10 = v7; /*0x100737a8*/
v8 = *(__int16 *)((char *)&unk_10347578 - v10 * 2) >> 2; /*0x100737bd*/
v9 = word_10347478[v10] >> 2; /*0x100737c1*/
}
word_10959FCA = v8; /*0x100737d3*/
word_10959FC4 = v8; /*0x100737dc*/
word_10959FCC = sub_10078320(a1: v9); /*0x100737fc*/
word_10959FC6 = word_10959FCC; /*0x10073806*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_1034992C); /*0x1007380e*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_1034992F); /*0x1007381a*/
result = dword_10959EF4; /*0x1007381f*/
if ( (unsigned int)dword_10959EF4 >= 6 ) /*0x1007382a*/
{
word_10959FCE = sub_10078320(a1: v9); /*0x10073849*/
word_10959FC8 = word_10959FCE; /*0x10073853*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992E); /*0x1007385b*/
result = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349931); /*0x10073867*/
}
break; /*0x10073870*/
case 10: /*0x10073442*/
case 11: /*0x10073442*/
case 12: /*0x10073442*/
sub_100778E0(a1: 2, a2: 10); /*0x10073607*/
return sub_10076EF0( /*0x1007363d*/
a1: 2,
a2: 10,
a3: BYTE2(dword_1095A200),
a4: word_1095A204,
a5: word_1095A206,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x100735cd*/
}
