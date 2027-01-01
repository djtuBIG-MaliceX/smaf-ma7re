// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102193E0
// address: 0x102193e0
// end: 0x102198d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102193E0(unsigned __int8 a1)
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

result = a1; /*0x102193e0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_10A752A8 = 1; /*0x1021983c*/
sub_10219390(); /*0x10219843*/
word_10A74FAE = 328; /*0x1021986e*/
word_10A74FA8 = 328; /*0x10219874*/
word_10A74F9E = 0x8000; /*0x10219887*/
word_10A74F98 = (unsigned int)dword_10A74F4C < 6 ? 0x7FFF : -21888;
word_10A74F9A = (unsigned int)dword_10A74F4C < 6 ? 0 : 21824;
word_10A75028 = 0x7FFF; /*0x1021989e*/
word_10A74FA4 = 1352; /*0x102198a7*/
word_10A74FAA = 1352; /*0x102198ad*/
sub_102193E0(a1: 0); /*0x102198b3*/
sub_102193E0(a1: 1); /*0x102198ba*/
sub_102193E0(a1: 2); /*0x102198c1*/
result = sub_102193E0(a1: 3); /*0x102198c8*/
byte_10A752A8 = 0; /*0x102198d0*/
}
}
else
{
while ( result == 14 ) /*0x102193f7*/
{
LABEL_6:
if ( word_10A75262[0] > 1u ) /*0x10219421*/
word_10A75262[0] = 1; /*0x10219423*/
if ( (unsigned __int16)sub_10146950(a1: word_1067BA18[(unsigned __int16)word_10A7524C]) < 0x2BAu ) /*0x1021944a*/
v2 = sub_10146950(a1: word_1067BA18[(unsigned __int16)word_10A7524C]); /*0x10219465*/
else
v2 = 698; /*0x1021944c*/
word_10A74FAE = 8 * v2 + 8; /*0x1021947d*/
word_10A74FA8 = 8 * v2 + 528; /*0x1021948f*/
if ( word_10A75262[0] != 0 ) /*0x1021949f*/
{
word_10A7502C = 0x7FFF; /*0x102194d9*/
word_10A7502E = 0; /*0x102194e3*/
v3 = 1; /*0x102194ed*/
}
else
{
word_10A7502C = 0x4000; /*0x102194ad*/
word_10A7502E = 0x4000; /*0x102194bc*/
v3 = -1023; /*0x102194c4*/
}
word_10A74FA4 = 8 * (v3 + v2); /*0x10219502*/
word_10A74FAA = word_10A74FA4 + 520; /*0x1021951f*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCB0); /*0x10219527*/
sub_10214600(a1: 4u, a2: (unsigned __int8 *)&dword_1067DC80); /*0x10219533*/
sub_102193E0(a1: 5); /*0x1021953a*/
sub_102193E0(a1: 7); /*0x10219541*/
sub_102193E0(a1: 10); /*0x10219548*/
result = 9; /*0x10219550*/
}
switch ( result ) /*0x10219402*/
{
case 0: /*0x10219402*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10219606*/
word_10A75246 = 127; /*0x10219608*/
return sub_1021D870(a1: word_10A75246, a2: &unk_1067DB9D, a3: &unk_1067DB9D); /*0x1021962c*/
case 1: /*0x10219402*/
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10219635*/
word_10A75248 = 127; /*0x10219637*/
v4 = (unsigned __int8)(2 * word_10A75248) << 7; /*0x1021964b*/
v5 = 8 * (v4 / 127); /*0x10219661*/
LOWORD(v6) = 2048; /*0x10219669*/
if ( (__int16)v5 <= 2048 ) /*0x1021966e*/
v6 = 8 * (v4 / 127); /*0x10219670*/
word_10A74FA2 = v6; /*0x10219685*/
word_10A74F9C = v6; /*0x1021968f*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DBB4); /*0x10219697*/
result = dword_10A74F4C; /*0x1021969c*/
if ( (unsigned int)dword_10A74F4C >= 6 ) /*0x102196a7*/
{
if ( (__int16)v5 > 2048 ) /*0x102196b2*/
LOWORD(v5) = 2048; /*0x102196b4*/
word_10A74FA6 = v5; /*0x102196c7*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBB6); /*0x102196cf*/
}
return result; /*0x102196d8*/
case 2: /*0x10219402*/
LOWORD(result) = word_10A7524A; /*0x102196d9*/
if ( word_10A7524A != 0 ) /*0x102196e3*/
{
if ( (unsigned __int16)word_10A7524A <= 0x7Fu ) /*0x102196ef*/
goto LABEL_35; /*0x102196ef*/
result = 127; /*0x102196f3*/
}
else
{
LOWORD(result) = 1; /*0x102196e5*/
}
word_10A7524A = result; /*0x102196f7*/
LABEL_35:
word_10A7502A = sub_1021E480(a1: result); /*0x102196fd*/
word_10A75030 = word_10A7502A; /*0x1021971f*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DC90); /*0x10219730*/
case 3: /*0x10219402*/
if ( (unsigned __int16)word_10A7524C > 0x68u ) /*0x10219410*/
word_10A7524C = 104; /*0x10219412*/
goto LABEL_6; /*0x10219412*/
case 5: /*0x10219402*/
case 6: /*0x10219402*/
sub_1021DA40(a1: 1, a2: 5); /*0x1021955e*/
return sub_1021D0B0( /*0x10219584*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAB8,
a7: "327");
case 7: /*0x10219402*/
case 8: /*0x10219402*/
sub_1021DA40(a1: 0, a2: 7); /*0x10219592*/
return sub_1021D0B0( /*0x102195c2*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DABC,
a7: "65:");
case 9: /*0x10219402*/
v7 = dword_10A75258; /*0x10219731*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x1021973b*/
{
if ( (unsigned __int16)dword_10A75258 <= 0x7Fu ) /*0x10219747*/
goto LABEL_41; /*0x10219747*/
v7 = 127; /*0x10219749*/
}
else
{
v7 = 1; /*0x1021973d*/
}
LOWORD(dword_10A75258) = v7; /*0x1021974d*/
LABEL_41:
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x1021975a*/
{
v8 = 0; /*0x1021975c*/
v9 = 0x4000; /*0x1021975e*/
}
else
{
v10 = v7; /*0x10219768*/
v8 = *(__int16 *)((char *)&unk_1067B908 - v10 * 2) >> 2; /*0x1021977d*/
v9 = word_1067B808[v10] >> 2; /*0x10219781*/
}
word_10A75022 = v8; /*0x10219793*/
word_10A7501C = v8; /*0x1021979c*/
word_10A75024 = sub_1021E490(a1: v9); /*0x102197bc*/
word_10A7501E = word_10A75024; /*0x102197c6*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCBC); /*0x102197ce*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCBF); /*0x102197da*/
result = dword_10A74F4C; /*0x102197df*/
if ( (unsigned int)dword_10A74F4C >= 6 ) /*0x102197ea*/
{
word_10A75026 = sub_1021E490(a1: v9); /*0x10219809*/
word_10A75020 = word_10A75026; /*0x10219813*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBE); /*0x1021981b*/
result = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC1); /*0x10219827*/
}
break; /*0x10219830*/
case 10: /*0x10219402*/
case 11: /*0x10219402*/
case 12: /*0x10219402*/
sub_1021DA40(a1: 2, a2: 10); /*0x102195c7*/
return sub_1021D0B0( /*0x102195fd*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10A75258),
a4: word_10A7525C,
a5: word_10A7525E,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x1021958d*/
}
