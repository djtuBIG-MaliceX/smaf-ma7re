// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D8C80
// address: 0x100d8c80
// end: 0x100d8f8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D8C80(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x100d8c80*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_100DE8D0(a1: 2, a2: 1); /*0x100d8d52*/
return sub_100DDF40( /*0x100d8d88*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1099A458,
a4: word_1099A45A,
a5: word_1099A45C,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_1099A460 <= 0x28u ) /*0x100d8cb1*/
{
if ( (unsigned __int16)word_1099A460 < 8u ) /*0x100d8cc2*/
word_1099A460 = 8; /*0x100d8cc4*/
}
else
{
word_1099A460 = 40; /*0x100d8cb3*/
}
LABEL_7:
v2 = word_1099A456; /*0x100d8ccd*/
if ( (unsigned __int16)word_1099A456 <= 0x4Cu ) /*0x100d8cd7*/
{
if ( (unsigned __int16)word_1099A456 >= 0x34u ) /*0x100d8ce3*/
goto LABEL_12; /*0x100d8ce3*/
v2 = 52; /*0x100d8ce5*/
}
else
{
v2 = 76; /*0x100d8cd9*/
}
word_1099A456 = v2; /*0x100d8ce9*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x100d8cef*/
sub_100DDF40(a1: 0, a2: 2, a3: (unsigned __int8)word_1099A460, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x100d8d1c*/
return sub_100DDF40( /*0x100d8d4d*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A456 - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_1099A462 <= 0x3Au ) /*0x100d8d93*/
{
if ( (unsigned __int16)word_1099A462 < 0x1Cu ) /*0x100d8da4*/
word_1099A462 = 28; /*0x100d8da6*/
}
else
{
word_1099A462 = 58; /*0x100d8d95*/
}
LABEL_18:
v4 = word_1099A45E; /*0x100d8daf*/
if ( (unsigned __int16)word_1099A45E <= 0x4Cu ) /*0x100d8db9*/
{
if ( (unsigned __int16)word_1099A45E >= 0x34u ) /*0x100d8dc5*/
goto LABEL_23; /*0x100d8dc5*/
v4 = 52; /*0x100d8dc7*/
}
else
{
v4 = 76; /*0x100d8dbb*/
}
word_1099A45E = v4; /*0x100d8dcb*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x100d8dd1*/
sub_100DDF40( /*0x100d8dff*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A462,
a4: v5 + 64,
a5: 0,
a6: asc_10416320,
a7: asc_10416320);
result = sub_100DDF40( /*0x100d8e27*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A462,
a4: word_1099A45E - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x100d8e30*/
case 9u:
word_1099A212 = (dword_1099A4A6 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_1099A20E = word_1099A212; /*0x100d8e62*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&dword_1041650E); /*0x100d8e73*/
case 0xFFu:
word_1099A1DE = 0x4000; /*0x100d8e7e*/
word_1099A1BC = 0x4000; /*0x100d8e84*/
word_1099A1BA = 0x4000; /*0x100d8e8a*/
word_1099A1A8 = 0x4000; /*0x100d8e90*/
word_1099A19E = 0x4000; /*0x100d8e96*/
word_1099A19C = 0x4000; /*0x100d8e9c*/
word_1099A1AA = 0x2000; /*0x100d8ea7*/
word_1099A248 = 0x2000; /*0x100d8ead*/
word_1099A23E = 0x2000; /*0x100d8eb3*/
word_1099A234 = 0x2000; /*0x100d8eb9*/
word_1099A22A = 0x2000; /*0x100d8ebf*/
word_1099A220 = 0x2000; /*0x100d8ec5*/
word_1099A214 = 0x2000; /*0x100d8ecb*/
word_1099A206 = 0x2000; /*0x100d8ed1*/
word_1099A1FA = 0x2000; /*0x100d8ed7*/
word_1099A1F0 = 0x2000; /*0x100d8edd*/
word_1099A1E4 = 0x2000; /*0x100d8ee3*/
word_1099A1F8 = 0x7FFF; /*0x100d8eeb*/
word_1099A1E8 = 0x7FFF; /*0x100d8ef2*/
word_1099A1C0 = 0x7FFF; /*0x100d8ef9*/
word_1099A1A6 = 0x7FFF; /*0x100d8f00*/
word_1099A1A0 = 0x7FFF; /*0x100d8f07*/
byte_1099A4B8 = 1; /*0x100d8f14*/
word_1099A1B2 = -16384; /*0x100d8f1b*/
word_1099A1AC = 0; /*0x100d8f24*/
word_1099A1AE = 0; /*0x100d8f2a*/
word_1099A1B0 = 0; /*0x100d8f30*/
word_1099A1E0 = 0; /*0x100d8f36*/
word_1099A1E2 = 0; /*0x100d8f3c*/
word_1099A1EA = 128; /*0x100d8f42*/
word_1099A1EC = 0; /*0x100d8f4b*/
word_1099A1EE = 0; /*0x100d8f51*/
word_1099A1C8 = 4096; /*0x100d8f57*/
word_1099A1D2 = 4096; /*0x100d8f5e*/
sub_100D8C80(a1: 0); /*0x100d8f65*/
sub_100D8C80(a1: 1); /*0x100d8f6c*/
sub_100D8C80(a1: 4); /*0x100d8f73*/
result = sub_100D8C80(a1: 9); /*0x100d8f7a*/
byte_1099A4B8 = 0; /*0x100d8f82*/
break;
default:
return result;
}
return result; /*0x100d8d4d*/
}
