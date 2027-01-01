// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10216220
// address: 0x10216220
// end: 0x102166cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10216220(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x10216220*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_10A75246 >= 0x34u ) /*0x10216255*/
{
if ( (unsigned __int16)word_10A75246 > 0x4Cu ) /*0x10216266*/
word_10A75246 = 76; /*0x10216268*/
}
else
{
word_10A75246 = 52; /*0x10216257*/
}
goto LABEL_7; /*0x10216260*/
case 1u:
if ( word_10A75248 != 0 ) /*0x10216386*/
word_10A75248 = 0; /*0x10216388*/
word_10A74FC8 = 40; /*0x1021639b*/
word_10A74FCC = 48; /*0x102163a2*/
word_10A74FF2 = 40; /*0x102163a8*/
word_10A74FF6 = 48; /*0x102163af*/
return 48; /*0x102163b5*/
case 2u:
LABEL_7:
v2 = word_10A7524A; /*0x10216271*/
if ( (unsigned __int16)word_10A7524A >= 0xEu ) /*0x1021627b*/
{
if ( (unsigned __int16)word_10A7524A > 0x72u ) /*0x1021628d*/
{
v2 = 114; /*0x1021628f*/
word_10A7524A = 114; /*0x10216293*/
}
}
else
{
v2 = 14; /*0x1021627d*/
word_10A7524A = 14; /*0x10216281*/
}
goto LABEL_12; /*0x10216287*/
case 3u:
v2 = word_10A7524A; /*0x1021629b*/
LABEL_12:
if ( (unsigned __int16)word_10A7524C >= 0xEu ) /*0x102162ac*/
{
if ( (unsigned __int16)word_10A7524C > 0x72u ) /*0x102162bd*/
word_10A7524C = 114; /*0x102162bf*/
}
else
{
word_10A7524C = 14; /*0x102162ae*/
}
sub_10216120(a1: 0, a2: v2); /*0x102162cb*/
sub_10216120(a1: 1u, a2: word_10A7524C); /*0x102162db*/
if ( word_10A75246 == 64 )
{
word_10A74FBA = (unsigned __int16)word_10A7524A > 0x40u ? 1039 : 980;
word_10A74FD4 = (unsigned __int16)word_10A7524C > 0x40u ? 1039 : 980;
}
else
{
word_10A74FD4 = word_1067C800[(unsigned __int16)word_10A75246]; /*0x10216363*/
word_10A74FBA = word_10A74FD4; /*0x1021636d*/
}
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DBA4); /*0x10216345*/
case 4u:
LOWORD(result) = word_10A7524E; /*0x102163b6*/
if ( word_10A7524E != 0 ) /*0x102163c0*/
{
if ( (unsigned __int16)word_10A7524E <= 0x7Fu ) /*0x102163d0*/
goto LABEL_28; /*0x102163d0*/
result = 127; /*0x102163d4*/
}
else
{
LOWORD(result) = 1; /*0x102163c2*/
}
word_10A7524E = result; /*0x102163d7*/
LABEL_28:
word_10A75034 = sub_10146940(a1: result); /*0x102163dd*/
word_10A75038 = word_10A75034; /*0x102163ff*/
result = sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DC94); /*0x10216407*/
break; /*0x1021640f*/
case 9u:
if ( (_WORD)dword_10A75258 != 0 ) /*0x1021641a*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x1021642a*/
LOWORD(dword_10A75258) = 127; /*0x1021642c*/
}
else
{
LOWORD(dword_10A75258) = 1; /*0x1021641c*/
}
case 0xAu:
if ( HIWORD(dword_10A75258) != 0 ) /*0x1021643d*/
{
if ( HIWORD(dword_10A75258) > 0x7Fu ) /*0x1021644d*/
HIWORD(dword_10A75258) = 127; /*0x1021644f*/
}
else
{
HIWORD(dword_10A75258) = 1; /*0x1021643f*/
}
case 0xBu:
if ( (unsigned __int16)word_10A7525C > 0x7Fu ) /*0x1021645d*/
word_10A7525C = 127; /*0x1021645f*/
case 0xCu:
if ( word_10A7525E != 0 ) /*0x10216470*/
{
if ( (unsigned __int16)word_10A7525E > 0x7Fu ) /*0x10216480*/
word_10A7525E = 127; /*0x10216482*/
}
else
{
word_10A7525E = 1; /*0x10216472*/
}
case 0xDu:
if ( (unsigned __int16)word_10A75260 > 0x7Fu ) /*0x10216490*/
word_10A75260 = 127; /*0x10216492*/
v3 = 127; /*0x102164a0*/
if ( (dword_10A75296 & 0x10000) == 0 ) /*0x102164a2*/
v3 = dword_10A75258; /*0x102164a4*/
v4 = 2 * v3; /*0x102164ac*/
v5 = *(_WORD *)((char *)&unk_1067B908 - v4); /*0x102164b5*/
LOWORD(v4) = *(__int16 *)((char *)word_1067B808 + v4); /*0x102164b8*/
word_10A75026 = v5 >> 2; /*0x102164ca*/
word_10A7502C = v5 >> 2; /*0x102164d9*/
v6 = (__int16)v4 >> 2; /*0x102164ec*/
v7 = (v6 * dword_1067B608[(unsigned __int16)word_10A7525C]) >> 15; /*0x10216503*/
word_10A7502E = (v7 * *((__int16 *)&unk_1067B908 - HIWORD(dword_10A75258))) >> 15; /*0x1021651d*/
word_10A7502A = (v7 * word_1067B808[HIWORD(dword_10A75258)]) >> 15; /*0x10216541*/
v8 = (v6 * dword_1067B608[(unsigned __int16)word_10A75260]) >> 15; /*0x10216574*/
word_10A75030 = (v8 * *((__int16 *)&unk_1067B908 - (unsigned __int16)word_10A7525E)) >> 15; /*0x1021657d*/
word_10A75028 = (v8 * word_1067B808[(unsigned __int16)word_10A7525E]) >> 15; /*0x102165a8*/
return sub_10214600(a1: 6u, a2: (unsigned __int8 *)&byte_1067DCE8); /*0x102165b9*/
case 0xFFu:
word_10A74FF4 = 0x8000; /*0x102165c4*/
word_10A74FF0 = 0x8000; /*0x102165ca*/
word_10A74FCA = 0x8000; /*0x102165d0*/
word_10A74FC6 = 0x8000; /*0x102165d6*/
word_10A74F94 = 0x8000; /*0x102165dc*/
word_10A74F92 = 0x8000; /*0x102165e2*/
word_10A74FBC = -16384; /*0x102165ed*/
word_10A74FB4 = -16384; /*0x102165f4*/
word_10A74FAA = -16384; /*0x102165fb*/
word_10A74FCE = -16384; /*0x10216602*/
word_10A74FD0 = -16384; /*0x10216609*/
byte_10A752A8 = 1; /*0x10216617*/
word_10A75022 = 0x7FFF; /*0x1021661e*/
word_10A7501C = 0x7FFF; /*0x10216624*/
word_10A75016 = 0x7FFF; /*0x1021662a*/
word_10A75000 = 0x7FFF; /*0x10216630*/
word_10A74FFA = 0x7FFF; /*0x10216636*/
word_10A74FEC = 0x7FFF; /*0x1021663c*/
word_10A74FA4 = 0x7FFF; /*0x10216642*/
word_10A74F9E = 0x7FFF; /*0x10216648*/
word_10A74FAE = 0x7FFF; /*0x1021664e*/
word_10A74F98 = 0x7FFF; /*0x10216654*/
word_10A74F9A = 0x7FFF; /*0x1021665a*/
word_10A74F90 = 0x7FFF; /*0x10216660*/
word_10A74FA2 = 0x2000; /*0x10216666*/
word_10A74FA0 = 0x2000; /*0x1021666d*/
word_10A74FA8 = 0x2000; /*0x10216674*/
word_10A74FA6 = 0x2000; /*0x1021667b*/
word_10A74FC4 = 0x7FFF; /*0x10216682*/
word_10A74FC2 = 0x7FFF; /*0x10216688*/
word_10A74FB2 = 0x7FFF; /*0x1021668e*/
word_10A74FB0 = 0x7FFF; /*0x10216694*/
word_10A75036 = 0x7FFF; /*0x1021669a*/
word_10A75032 = 0x7FFF; /*0x102166a0*/
sub_10216220(a1: 0); /*0x102166a6*/
sub_10216220(a1: 1); /*0x102166ad*/
sub_10216220(a1: 4); /*0x102166b4*/
result = sub_10216220(a1: 9); /*0x102166bb*/
byte_10A752A8 = 0; /*0x102166c3*/
break;
default:
return result;
}
return result; /*0x10216345*/
}
