// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10216B90
// address: 0x10216b90
// end: 0x10216ec4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10216B90(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x10216b90*/
switch ( a1 ) /*0x10216ba0*/
{
case 0u: /*0x10216ba0*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10216c2d*/
word_10A75246 = 127; /*0x10216c2f*/
return sub_1021D870(a1: word_10A75246, a2: &unk_1067DBA3, a3: &unk_1067DBA3); /*0x10216c51*/
case 1u: /*0x10216ba0*/
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10216c59*/
word_10A75248 = 127; /*0x10216c5b*/
case 2u: /*0x10216ba0*/
v2 = word_10A7524A; /*0x10216c62*/
if ( (unsigned __int16)word_10A7524A > 0x7Fu ) /*0x10216c6b*/
{
v2 = 127; /*0x10216c6d*/
word_10A7524A = 127; /*0x10216c70*/
}
v3 = word_1067B508[v2]; /*0x10216c7b*/
word_10A74FB4 = -v3; /*0x10216c95*/
word_10A74F98 = (unsigned int)(unsigned __int16)word_10A75248 * (v3 + 0x8000) / 0x7F; /*0x10216cc7*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBC9); /*0x10216ccf*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBBD); /*0x10216ce3*/
case 3u: /*0x10216ba0*/
v4 = word_10A7524C; /*0x10216ce4*/
if ( (unsigned __int16)word_10A7524C > 0x78u ) /*0x10216cee*/
{
v4 = 120; /*0x10216cf0*/
word_10A7524C = 120; /*0x10216cf4*/
LABEL_15:
word_10A74FB0 = -327680 / v4; /*0x10216cfa*/
word_10A74FAC = -327680 / v4; /*0x10216d21*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DC98); /*0x10216d31*/
}
if ( (unsigned __int16)word_10A7524C >= 0xAu ) /*0x10216d36*/
{
if ( (unsigned __int16)word_10A7524C > 0xAu ) /*0x10216d43*/
goto LABEL_15; /*0x10216d43*/
}
else
{
word_10A7524C = 10; /*0x10216d38*/
}
word_10A74FB0 = 0x8000; /*0x10216d5b*/
word_10A74FAC = 0x8000; /*0x10216d65*/
result = sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DC98); /*0x10216d6d*/
break; /*0x10216d75*/
case 5u: /*0x10216ba0*/
case 6u: /*0x10216ba0*/
sub_1021DA40(a1: 1, a2: 5); /*0x10216bbf*/
return sub_1021D0B0( /*0x10216bed*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAF0,
a7: "JIR");
case 7u: /*0x10216ba0*/
case 8u: /*0x10216ba0*/
sub_1021DA40(a1: 0, a2: 7); /*0x10216bf2*/
return sub_1021D0B0( /*0x10216c20*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DAF4,
a7: "\\[>");
case 9u: /*0x10216ba0*/
v5 = dword_10A75258; /*0x10216d76*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10216d80*/
{
if ( (unsigned __int16)dword_10A75258 <= 0x7Fu ) /*0x10216d90*/
goto LABEL_25; /*0x10216d90*/
v5 = 127; /*0x10216d92*/
}
else
{
v5 = 1; /*0x10216d82*/
}
LOWORD(dword_10A75258) = v5; /*0x10216d95*/
LABEL_25:
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10216da2*/
{
v6 = 0; /*0x10216da4*/
v7 = 0x4000; /*0x10216da6*/
}
else
{
v8 = v5; /*0x10216db0*/
v6 = *(__int16 *)((char *)&unk_1067B908 - v8 * 2) >> 2; /*0x10216dc3*/
v7 = word_1067B808[v8] >> 2; /*0x10216dc7*/
}
word_10A74FEA = v6; /*0x10216dd2*/
word_10A74FE6 = v6; /*0x10216de2*/
word_10A75002 = sub_1021E490(a1: v7); /*0x10216e02*/
word_10A74FFE = word_10A75002; /*0x10216e0c*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&byte_1067DCDE); /*0x10216e1c*/
case 0xFFu: /*0x10216ba0*/
byte_10A752A8 = 1; /*0x10216e1d*/
sub_10216B10(); /*0x10216e24*/
word_10A74F9C = 0x2000; /*0x10216e33*/
word_10A74F9A = 0x2000; /*0x10216e39*/
word_10A74FBC = 0x8000; /*0x10216e46*/
word_10A74FB8 = 0x8000; /*0x10216e4d*/
word_10A74FF2 = 0x7FFF; /*0x10216e54*/
word_10A74FEE = 0x7FFF; /*0x10216e5a*/
word_10A74FDE = 0x7FFF; /*0x10216e60*/
word_10A74FDA = 0x7FFF; /*0x10216e66*/
word_10A74FA4 = 0x7FFF; /*0x10216e6c*/
word_10A74FA2 = 0; /*0x10216e72*/
word_10A75016 = 0x7FFF; /*0x10216e7b*/
word_10A75014 = 0; /*0x10216e81*/
word_10A7502C = 0x8000; /*0x10216e8a*/
sub_10216B90(a1: 0); /*0x10216e91*/
sub_10216B90(a1: 1); /*0x10216e98*/
sub_10216B90(a1: 3); /*0x10216e9f*/
sub_10216B90(a1: 5); /*0x10216ea6*/
sub_10216B90(a1: 7); /*0x10216ead*/
result = sub_10216B90(a1: 9); /*0x10216eb4*/
byte_10A752A8 = 0; /*0x10216ebc*/
break;
default:
return result;
}
return result; /*0x10216bed*/
}
