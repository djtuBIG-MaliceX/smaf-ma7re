// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10278D00
// address: 0x10278d00
// end: 0x1027929d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10278D00(unsigned __int8 a1)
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

result = a1; /*0x10278d00*/
switch ( a1 ) /*0x10278d11*/
{
case 0u: /*0x10278d11*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x10278d97*/
word_10AB53AE = 127; /*0x10278d99*/
return sub_1027E440(a1: word_10AB53AE, a2: &unk_1074650A, a3: &unk_1074650A); /*0x10278dbe*/
case 1u: /*0x10278d11*/
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x10278dc7*/
word_10AB53B0 = 127; /*0x10278dc9*/
case 2u: /*0x10278d11*/
v2 = word_10AB53B2; /*0x10278dd2*/
if ( (unsigned __int16)word_10AB53B2 > 0x7Fu ) /*0x10278ddc*/
{
v2 = 127; /*0x10278dde*/
word_10AB53B2 = 127; /*0x10278de2*/
}
v3 = v2 << 15; /*0x10278df9*/
word_10AB5106 = v3 / -128; /*0x10278e03*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x10278e28*/
* (unsigned __int16)word_10AB53B0
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_10AB50F4 = v4 + (v4 >> 31); /*0x10278e40*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746530); /*0x10278e48*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746524); /*0x10278e5d*/
case 3u: /*0x10278d11*/
LOWORD(result) = word_10AB53B4; /*0x10278e5e*/
if ( word_10AB53B4 != 0 ) /*0x10278e68*/
{
if ( (unsigned __int16)word_10AB53B4 <= 0x7Fu ) /*0x10278e74*/
goto LABEL_18; /*0x10278e74*/
result = 127; /*0x10278e78*/
}
else
{
LOWORD(result) = 1; /*0x10278e6a*/
}
word_10AB53B4 = result; /*0x10278e7c*/
LABEL_18:
word_10AB5112 = sub_10146940(a1: result); /*0x10278e82*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_107465FA); /*0x10278ea7*/
case 5u: /*0x10278d11*/
case 6u: /*0x10278d11*/
sub_1027E610(a1: 1, a2: 5); /*0x10278d2b*/
return sub_1027DC80( /*0x10278d5a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x10278d11*/
case 8u: /*0x10278d11*/
sub_1027E610(a1: 0, a2: 7); /*0x10278d60*/
return sub_1027DC80( /*0x10278d8e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: byte_10746444,
a7: byte_10746444);
case 9u: /*0x10278d11*/
v8 = dword_10AB53C0; /*0x10279036*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x10279040*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x10279052*/
{
v8 = 127; /*0x10279054*/
LOWORD(dword_10AB53C0) = 127; /*0x10279058*/
}
}
else
{
v8 = 1; /*0x10279042*/
LOWORD(dword_10AB53C0) = 1; /*0x10279046*/
}
goto LABEL_36; /*0x1027904c*/
case 0xAu: /*0x10278d11*/
v5 = HIWORD(dword_10AB53C0); /*0x10278ea8*/
if ( HIWORD(dword_10AB53C0) >= 4u ) /*0x10278eb2*/
{
if ( HIWORD(dword_10AB53C0) <= 6u ) /*0x10278ebe*/
goto LABEL_24; /*0x10278ebe*/
v5 = 6; /*0x10278ec0*/
}
else
{
v5 = 4; /*0x10278eb4*/
}
HIWORD(dword_10AB53C0) = v5; /*0x10278ec4*/
LABEL_24:
v6 = v5 - 4; /*0x10278eca*/
if ( v6 != 0 ) /*0x10278ed0*/
{
v7 = v6 - 1; /*0x10278ed6*/
if ( v7 == 0 ) /*0x10278ed7*/
{
word_10AB510A = 0; /*0x10278f69*/
word_10AB510C = 0x7FFF; /*0x10278f76*/
word_10AB510E = 0; /*0x10278f85*/
word_10AB50FC = 0; /*0x10278f94*/
word_10AB50FE = 0x7FFF; /*0x10278f9c*/
word_10AB5100 = 0; /*0x10278fb2*/
return sub_10275200(a1: 6u, a2: (unsigned __int8 *)&byte_10746610); /*0x10278fc3*/
}
if ( v7 == 1 ) /*0x10278eda*/
{
word_10AB510A = 0; /*0x10278ef7*/
word_10AB510C = 0; /*0x10278f06*/
word_10AB510E = 0x7FFF; /*0x10278f13*/
word_10AB50FC = 0; /*0x10278f22*/
word_10AB50FE = 0; /*0x10278f36*/
word_10AB5100 = 0x7FFF; /*0x10278f40*/
return sub_10275200(a1: 6u, a2: (unsigned __int8 *)&byte_10746610); /*0x10278f51*/
}
}
else
{
word_10AB510A = 0x7FFF; /*0x10278fd7*/
word_10AB510C = 0; /*0x10278fe8*/
word_10AB510E = 0; /*0x10278ff7*/
word_10AB50FC = 0x7FFF; /*0x10279006*/
word_10AB50FE = 0; /*0x10279015*/
word_10AB5100 = 0; /*0x1027901d*/
}
result = sub_10275200(a1: 6u, a2: (unsigned __int8 *)&byte_10746610); /*0x1027902c*/
break; /*0x10279035*/
case 0xBu: /*0x10278d11*/
v8 = dword_10AB53C0; /*0x10279060*/
LABEL_36:
if ( (unsigned __int16)word_10AB53C4 > 1u ) /*0x10279072*/
word_10AB53C4 = 1; /*0x10279074*/
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x10279087*/
{
v9 = 0; /*0x10279089*/
v10 = 0x4000; /*0x1027908b*/
}
else
{
v11 = v8; /*0x10279095*/
v9 = *(__int16 *)((char *)&unk_107444D0 - v11 * 2) >> 2; /*0x102790aa*/
v10 = word_107443D0[v11] >> 2; /*0x102790ae*/
}
word_10AB5166 = v9; /*0x102790c0*/
word_10AB515E = v9; /*0x102790c8*/
if ( (word_10AB53C4 & 1) != 0 ) /*0x102790d8*/
{
word_10AB5160 = sub_1027F050(a1: v10); /*0x102790e7*/
word_10AB5168 = -(__int16)sub_1027F050(a1: v10); /*0x10279100*/
word_10AB516C = 0; /*0x1027910f*/
}
else
{
word_10AB5160 = 0; /*0x10279120*/
word_10AB516C = sub_1027F050(a1: v10); /*0x1027913b*/
word_10AB5168 = word_10AB516C; /*0x10279146*/
}
return sub_10275200(a1: 5u, a2: (unsigned __int8 *)&byte_10746634); /*0x1027915f*/
case 0xFFu: /*0x10278d11*/
byte_10AB5410 = 1; /*0x1027916d*/
word_10AB51A6 = 0x7FFF; /*0x10279174*/
word_10AB519A = 0x7FFF; /*0x1027917a*/
word_10AB5190 = 0x7FFF; /*0x10279180*/
word_10AB5184 = 0x7FFF; /*0x10279186*/
word_10AB517A = 0x7FFF; /*0x1027918c*/
word_10AB516E = 0x7FFF; /*0x10279192*/
word_10AB516A = 0x7FFF; /*0x10279198*/
word_10AB5162 = 0x7FFF; /*0x1027919e*/
word_10AB515C = 0x7FFF; /*0x102791a4*/
word_10AB5156 = 0x7FFF; /*0x102791aa*/
word_10AB5150 = 0x7FFF; /*0x102791b0*/
word_10AB5148 = 0x7FFF; /*0x102791b6*/
word_10AB5144 = 0x7FFF; /*0x102791bc*/
word_10AB513C = 0x7FFF; /*0x102791c2*/
word_10AB5136 = 0x7FFF; /*0x102791c8*/
word_10AB5132 = 0x7FFF; /*0x102791ce*/
word_10AB512C = 0x7FFF; /*0x102791d4*/
word_10AB5124 = 0x7FFF; /*0x102791da*/
word_10AB5122 = 0x7FFF; /*0x102791e0*/
word_10AB511C = 0x7FFF; /*0x102791e6*/
word_10AB5116 = 0x7FFF; /*0x102791ec*/
word_10AB5110 = 0x7FFF; /*0x102791f2*/
word_10AB5108 = 0x7FFF; /*0x102791f8*/
word_10AB5104 = 0x7FFF; /*0x102791fe*/
word_10AB517E = 0x8000; /*0x10279204*/
word_10AB5142 = 0x4000; /*0x1027920d*/
word_10AB5140 = 0x4000; /*0x10279214*/
word_10AB5154 = 0x7FFF; /*0x1027921b*/
word_10AB519C = 0x7FFF; /*0x10279221*/
word_10AB513A = 0x7FFF; /*0x10279227*/
word_10AB5186 = 0x7FFF; /*0x1027922d*/
word_10AB5130 = 0x7FFF; /*0x10279233*/
word_10AB5170 = 0x7FFF; /*0x10279239*/
word_10AB512A = 0x7FFF; /*0x1027923f*/
word_10AB5158 = 0x7FFF; /*0x10279245*/
word_10AB5120 = 0x7FFF; /*0x1027924b*/
word_10AB513E = 0x7FFF; /*0x10279251*/
word_10AB511A = 0x7FFF; /*0x10279257*/
word_10AB5126 = 0x7FFF; /*0x1027925d*/
sub_10278D00(a1: 0); /*0x10279263*/
sub_10278D00(a1: 1); /*0x1027926a*/
sub_10278D00(a1: 3); /*0x10279271*/
sub_10278D00(a1: 5); /*0x10279278*/
sub_10278D00(a1: 7); /*0x1027927f*/
sub_10278D00(a1: 9); /*0x10279286*/
result = sub_10278D00(a1: 10); /*0x1027928d*/
byte_10AB5410 = 0; /*0x10279295*/
break;
default:
return result;
}
return result; /*0x10278d5a*/
}
