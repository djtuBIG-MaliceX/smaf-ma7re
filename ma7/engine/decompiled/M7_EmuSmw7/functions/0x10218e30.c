// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10218E30
// address: 0x10218e30
// end: 0x1021902d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10218E30(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x10218e30*/
switch ( a1 ) /*0x10218e40*/
{
case 0u: /*0x10218e40*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10218e62*/
word_10A75246 = 127; /*0x10218e64*/
case 1u: /*0x10218e40*/
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10218e72*/
word_10A75248 = 127; /*0x10218e74*/
sub_1021DF30(a1: 1, a2: &unk_1067DBCC); /*0x10218e82*/
sub_1021DF30(a1: 1, a2: &unk_1067DBD4); /*0x10218e8e*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DBA0); /*0x10218ea2*/
case 5u: /*0x10218e40*/
sub_1021DA40(a1: 5, a2: 5); /*0x10218ea7*/
return sub_1021D0B0(a1: 1, a2: 1, a3: (unsigned __int8)word_10A75250, a4: 64, a5: 0, a6: &unk_1067DAC8, a7: "YX]"); /*0x10218ece*/
case 6u: /*0x10218e40*/
sub_1021DA40(a1: 6, a2: 6); /*0x10218ed3*/
return sub_1021D0B0(a1: 1, a2: 0, a3: (unsigned __int8)word_10A75252, a4: 64, a5: 0, a6: &unk_1067DACC, a7: "cbg"); /*0x10218efb*/
case 9u: /*0x10218e40*/
v2 = dword_10A75258; /*0x10218efc*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10218f06*/
{
if ( (unsigned __int16)dword_10A75258 <= 0x7Fu ) /*0x10218f16*/
goto LABEL_15; /*0x10218f16*/
v2 = 127; /*0x10218f18*/
}
else
{
v2 = 1; /*0x10218f08*/
}
LOWORD(dword_10A75258) = v2; /*0x10218f1b*/
LABEL_15:
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10218f28*/
{
v3 = 0; /*0x10218f2a*/
v4 = 0x4000; /*0x10218f2c*/
}
else
{
v5 = v2; /*0x10218f36*/
v3 = *(__int16 *)((char *)&unk_1067B908 - v5 * 2) >> 2; /*0x10218f49*/
v4 = word_1067B808[v5] >> 2; /*0x10218f4d*/
}
word_10A7500A = v3; /*0x10218f58*/
word_10A74FDA = v3; /*0x10218f68*/
word_10A75008 = sub_1021E490(a1: v4); /*0x10218f88*/
word_10A74FD8 = word_10A75008; /*0x10218f92*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC4); /*0x10218f9a*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC7); /*0x10218fa6*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC6); /*0x10218fb2*/
result = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC9); /*0x10218fbe*/
break; /*0x10218fc6*/
case 0xFFu: /*0x10218e40*/
byte_10A752A8 = 1; /*0x10218fc7*/
sub_102186D0(); /*0x10218fce*/
word_10A74FB0 = 0x4000; /*0x10218fd8*/
word_10A74F9E = 0x4000; /*0x10218fde*/
word_10A74FE6 = 0x2000; /*0x10218fe9*/
word_10A74FCE = 0x2000; /*0x10218fef*/
word_10A74FEC = 0x7FFF; /*0x10218ffc*/
word_10A74F92 = 0x7FFF; /*0x10219002*/
sub_10218E30(a1: 0); /*0x10219008*/
sub_10218E30(a1: 5); /*0x1021900f*/
sub_10218E30(a1: 6); /*0x10219016*/
result = sub_10218E30(a1: 9); /*0x1021901d*/
byte_10A752A8 = 0; /*0x10219025*/
break;
default:
return result;
}
return result; /*0x10218ea2*/
}
