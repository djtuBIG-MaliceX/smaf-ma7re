// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10218100
// address: 0x10218100
// end: 0x1021869d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10218100(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
int v3; // kr00_4
unsigned int v4; // edx
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // ax
__int16 v9; // cx
__int16 v10; // si
int v11; // eax

result = a1; /*0x10218100*/
switch ( a1 ) /*0x10218111*/
{
case 0u: /*0x10218111*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10218197*/
word_10A75246 = 127; /*0x10218199*/
return sub_1021D870(a1: word_10A75246, a2: &unk_1067DBA2, a3: &unk_1067DBA2); /*0x102181be*/
case 1u: /*0x10218111*/
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x102181c7*/
word_10A75248 = 127; /*0x102181c9*/
case 2u: /*0x10218111*/
v2 = word_10A7524A; /*0x102181d2*/
if ( (unsigned __int16)word_10A7524A > 0x7Fu ) /*0x102181dc*/
{
v2 = 127; /*0x102181de*/
word_10A7524A = 127; /*0x102181e2*/
}
v3 = v2 << 15; /*0x102181f9*/
word_10A74F9E = v3 / -128; /*0x10218203*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x10218228*/
* (unsigned __int16)word_10A75248
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_10A74F8C = v4 + (v4 >> 31); /*0x10218240*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBC8); /*0x10218248*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBBC); /*0x1021825d*/
case 3u: /*0x10218111*/
LOWORD(result) = word_10A7524C; /*0x1021825e*/
if ( word_10A7524C != 0 ) /*0x10218268*/
{
if ( (unsigned __int16)word_10A7524C <= 0x7Fu ) /*0x10218274*/
goto LABEL_18; /*0x10218274*/
result = 127; /*0x10218278*/
}
else
{
LOWORD(result) = 1; /*0x1021826a*/
}
word_10A7524C = result; /*0x1021827c*/
LABEL_18:
word_10A74FAA = sub_10146940(a1: result); /*0x10218282*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC92); /*0x102182a7*/
case 5u: /*0x10218111*/
case 6u: /*0x10218111*/
sub_1021DA40(a1: 1, a2: 5); /*0x1021812b*/
return sub_1021D0B0( /*0x1021815a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x10218111*/
case 8u: /*0x10218111*/
sub_1021DA40(a1: 0, a2: 7); /*0x10218160*/
return sub_1021D0B0( /*0x1021818e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: byte_1067DADC,
a7: byte_1067DADC);
case 9u: /*0x10218111*/
v8 = dword_10A75258; /*0x10218436*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10218440*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x10218452*/
{
v8 = 127; /*0x10218454*/
LOWORD(dword_10A75258) = 127; /*0x10218458*/
}
}
else
{
v8 = 1; /*0x10218442*/
LOWORD(dword_10A75258) = 1; /*0x10218446*/
}
goto LABEL_36; /*0x1021844c*/
case 0xAu: /*0x10218111*/
v5 = HIWORD(dword_10A75258); /*0x102182a8*/
if ( HIWORD(dword_10A75258) >= 4u ) /*0x102182b2*/
{
if ( HIWORD(dword_10A75258) <= 6u ) /*0x102182be*/
goto LABEL_24; /*0x102182be*/
v5 = 6; /*0x102182c0*/
}
else
{
v5 = 4; /*0x102182b4*/
}
HIWORD(dword_10A75258) = v5; /*0x102182c4*/
LABEL_24:
v6 = v5 - 4; /*0x102182ca*/
if ( v6 != 0 ) /*0x102182d0*/
{
v7 = v6 - 1; /*0x102182d6*/
if ( v7 == 0 ) /*0x102182d7*/
{
word_10A74FA2 = 0; /*0x10218369*/
word_10A74FA4 = 0x7FFF; /*0x10218376*/
word_10A74FA6 = 0; /*0x10218385*/
word_10A74F94 = 0; /*0x10218394*/
word_10A74F96 = 0x7FFF; /*0x1021839c*/
word_10A74F98 = 0; /*0x102183b2*/
return sub_10214600(a1: 6u, a2: (unsigned __int8 *)&byte_1067DCA8); /*0x102183c3*/
}
if ( v7 == 1 ) /*0x102182da*/
{
word_10A74FA2 = 0; /*0x102182f7*/
word_10A74FA4 = 0; /*0x10218306*/
word_10A74FA6 = 0x7FFF; /*0x10218313*/
word_10A74F94 = 0; /*0x10218322*/
word_10A74F96 = 0; /*0x10218336*/
word_10A74F98 = 0x7FFF; /*0x10218340*/
return sub_10214600(a1: 6u, a2: (unsigned __int8 *)&byte_1067DCA8); /*0x10218351*/
}
}
else
{
word_10A74FA2 = 0x7FFF; /*0x102183d7*/
word_10A74FA4 = 0; /*0x102183e8*/
word_10A74FA6 = 0; /*0x102183f7*/
word_10A74F94 = 0x7FFF; /*0x10218406*/
word_10A74F96 = 0; /*0x10218415*/
word_10A74F98 = 0; /*0x1021841d*/
}
result = sub_10214600(a1: 6u, a2: (unsigned __int8 *)&byte_1067DCA8); /*0x1021842c*/
break; /*0x10218435*/
case 0xBu: /*0x10218111*/
v8 = dword_10A75258; /*0x10218460*/
LABEL_36:
if ( (unsigned __int16)word_10A7525C > 1u ) /*0x10218472*/
word_10A7525C = 1; /*0x10218474*/
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10218487*/
{
v9 = 0; /*0x10218489*/
v10 = 0x4000; /*0x1021848b*/
}
else
{
v11 = v8; /*0x10218495*/
v9 = *(__int16 *)((char *)&unk_1067B908 - v11 * 2) >> 2; /*0x102184aa*/
v10 = word_1067B808[v11] >> 2; /*0x102184ae*/
}
word_10A74FFE = v9; /*0x102184c0*/
word_10A74FF6 = v9; /*0x102184c8*/
if ( (word_10A7525C & 1) != 0 ) /*0x102184d8*/
{
word_10A74FF8 = sub_1021E490(a1: v10); /*0x102184e7*/
word_10A75000 = -(__int16)sub_1021E490(a1: v10); /*0x10218500*/
word_10A75004 = 0; /*0x1021850f*/
}
else
{
word_10A74FF8 = 0; /*0x10218520*/
word_10A75004 = sub_1021E490(a1: v10); /*0x1021853b*/
word_10A75000 = word_10A75004; /*0x10218546*/
}
return sub_10214600(a1: 5u, a2: (unsigned __int8 *)&byte_1067DCCC); /*0x1021855f*/
case 0xFFu: /*0x10218111*/
byte_10A752A8 = 1; /*0x1021856d*/
word_10A7503E = 0x7FFF; /*0x10218574*/
word_10A75032 = 0x7FFF; /*0x1021857a*/
word_10A75028 = 0x7FFF; /*0x10218580*/
word_10A7501C = 0x7FFF; /*0x10218586*/
word_10A75012 = 0x7FFF; /*0x1021858c*/
word_10A75006 = 0x7FFF; /*0x10218592*/
word_10A75002 = 0x7FFF; /*0x10218598*/
word_10A74FFA = 0x7FFF; /*0x1021859e*/
word_10A74FF4 = 0x7FFF; /*0x102185a4*/
word_10A74FEE = 0x7FFF; /*0x102185aa*/
word_10A74FE8 = 0x7FFF; /*0x102185b0*/
word_10A74FE0 = 0x7FFF; /*0x102185b6*/
word_10A74FDC = 0x7FFF; /*0x102185bc*/
word_10A74FD4 = 0x7FFF; /*0x102185c2*/
word_10A74FCE = 0x7FFF; /*0x102185c8*/
word_10A74FCA = 0x7FFF; /*0x102185ce*/
word_10A74FC4 = 0x7FFF; /*0x102185d4*/
word_10A74FBC = 0x7FFF; /*0x102185da*/
word_10A74FBA = 0x7FFF; /*0x102185e0*/
word_10A74FB4 = 0x7FFF; /*0x102185e6*/
word_10A74FAE = 0x7FFF; /*0x102185ec*/
word_10A74FA8 = 0x7FFF; /*0x102185f2*/
word_10A74FA0 = 0x7FFF; /*0x102185f8*/
word_10A74F9C = 0x7FFF; /*0x102185fe*/
word_10A75016 = 0x8000; /*0x10218604*/
word_10A74FDA = 0x4000; /*0x1021860d*/
word_10A74FD8 = 0x4000; /*0x10218614*/
word_10A74FEC = 0x7FFF; /*0x1021861b*/
word_10A75034 = 0x7FFF; /*0x10218621*/
word_10A74FD2 = 0x7FFF; /*0x10218627*/
word_10A7501E = 0x7FFF; /*0x1021862d*/
word_10A74FC8 = 0x7FFF; /*0x10218633*/
word_10A75008 = 0x7FFF; /*0x10218639*/
word_10A74FC2 = 0x7FFF; /*0x1021863f*/
word_10A74FF0 = 0x7FFF; /*0x10218645*/
word_10A74FB8 = 0x7FFF; /*0x1021864b*/
word_10A74FD6 = 0x7FFF; /*0x10218651*/
word_10A74FB2 = 0x7FFF; /*0x10218657*/
word_10A74FBE = 0x7FFF; /*0x1021865d*/
sub_10218100(a1: 0); /*0x10218663*/
sub_10218100(a1: 1); /*0x1021866a*/
sub_10218100(a1: 3); /*0x10218671*/
sub_10218100(a1: 5); /*0x10218678*/
sub_10218100(a1: 7); /*0x1021867f*/
sub_10218100(a1: 9); /*0x10218686*/
result = sub_10218100(a1: 10); /*0x1021868d*/
byte_10A752A8 = 0; /*0x10218695*/
break;
default:
return result;
}
return result; /*0x1021815a*/
}
