// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10141550
// address: 0x10141550
// end: 0x101417b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10141550(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x10141550*/
switch ( a1 ) /*0x10141560*/
{
case 0u: /*0x10141560*/
v2 = word_109DA6BE; /*0x101415dc*/
if ( (unsigned __int16)word_109DA6BE > 0x6Cu ) /*0x101415e6*/
{
v2 = 108; /*0x101415e8*/
word_109DA6BE = 108; /*0x101415ec*/
}
v3 = sub_10146950(a1: word_104E0E18[v2]); /*0x10141600*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x1014160c*/
v3 = 1022; /*0x1014160e*/
word_109DA46E = 8 * v3 + 8; /*0x10141621*/
word_109DA44C = 8 * v3 + 8; /*0x10141627*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&unk_104E3084); /*0x10141635*/
case 1u: /*0x10141560*/
if ( (unsigned __int16)word_109DA6C0 > 1u ) /*0x1014163e*/
word_109DA6C0 = 1; /*0x10141640*/
goto LABEL_12; /*0x10141640*/
case 5u: /*0x10141560*/
case 6u: /*0x10141560*/
sub_10145F00(a1: 1, a2: 5); /*0x1014157a*/
return sub_10145570( /*0x101415a8*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EC8,
a7: "YX]");
case 7u: /*0x10141560*/
case 8u: /*0x10141560*/
sub_10145F00(a1: 0, a2: 7); /*0x101415ad*/
return sub_10145570( /*0x101415db*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2ECC,
a7: "cbg");
case 9u: /*0x10141560*/
LABEL_12:
v4 = dword_109DA6D0; /*0x10141649*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x10141653*/
{
if ( (unsigned __int16)dword_109DA6D0 <= 0x7Fu ) /*0x1014165f*/
goto LABEL_17; /*0x1014165f*/
v4 = 127; /*0x10141661*/
}
else
{
v4 = 1; /*0x10141655*/
}
LOWORD(dword_109DA6D0) = v4; /*0x10141665*/
LABEL_17:
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x10141672*/
{
v5 = 0; /*0x10141674*/
v6 = 0x4000; /*0x10141676*/
}
else
{
v7 = v4; /*0x10141680*/
v5 = *(__int16 *)((char *)&unk_104E0D08 - v7 * 2) >> 2; /*0x10141693*/
v6 = word_104E0C08[v7] >> 2; /*0x10141697*/
}
word_109DA482 = v5; /*0x101416a2*/
word_109DA452 = v5; /*0x101416b2*/
word_109DA47E = sub_10146960(a1: v6); /*0x101416cd*/
word_109DA44E = word_109DA47E; /*0x101416d5*/
if ( word_109DA6C0 != 0 ) /*0x101416ed*/
goto LABEL_23; /*0x101416ed*/
if ( (word_109DA47E & 0x8000) == 0 ) /*0x101416f7*/
{
word_109DA47E = -word_109DA47E; /*0x10141708*/
LABEL_23:
if ( word_109DA6C0 == 1 && (word_109DA44E & 0x8000) == 0 ) /*0x10141723*/
word_109DA44E = -word_109DA44E; /*0x10141733*/
}
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C4); /*0x10141742*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C7); /*0x1014174e*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C5); /*0x1014175a*/
result = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C8); /*0x10141766*/
break; /*0x1014176e*/
case 0xFFu: /*0x10141560*/
byte_109DA720 = 1; /*0x1014176f*/
sub_10140BC0(); /*0x10141776*/
word_109DA4B8 = 0x4000; /*0x10141782*/
word_109DA4B6 = 0x4000; /*0x10141788*/
sub_10141550(a1: 0); /*0x1014178e*/
sub_10141550(a1: 1); /*0x10141795*/
sub_10141550(a1: 5); /*0x1014179c*/
result = sub_10141550(a1: 7); /*0x101417a3*/
byte_109DA720 = 0; /*0x101417ab*/
break;
default:
return result;
}
return result; /*0x101415a8*/
}
