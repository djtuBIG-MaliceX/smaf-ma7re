// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101405F0
// address: 0x101405f0
// end: 0x10140b8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101405F0(unsigned __int8 a1)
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

result = a1; /*0x101405f0*/
switch ( a1 ) /*0x10140601*/
{
case 0u: /*0x10140601*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10140687*/
word_109DA6BE = 127; /*0x10140689*/
return sub_10145D30(a1: word_109DA6BE, a2: &unk_104E2FA2, a3: &unk_104E2FA2); /*0x101406ae*/
case 1u: /*0x10140601*/
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x101406b7*/
word_109DA6C0 = 127; /*0x101406b9*/
case 2u: /*0x10140601*/
v2 = word_109DA6C2; /*0x101406c2*/
if ( (unsigned __int16)word_109DA6C2 > 0x7Fu ) /*0x101406cc*/
{
v2 = 127; /*0x101406ce*/
word_109DA6C2 = 127; /*0x101406d2*/
}
v3 = v2 << 15; /*0x101406e9*/
word_109DA416 = v3 / -128; /*0x101406f3*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x10140718*/
* (unsigned __int16)word_109DA6C0
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_109DA404 = v4 + (v4 >> 31); /*0x10140730*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FC8); /*0x10140738*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FBC); /*0x1014074d*/
case 3u: /*0x10140601*/
LOWORD(result) = word_109DA6C4; /*0x1014074e*/
if ( word_109DA6C4 != 0 ) /*0x10140758*/
{
if ( (unsigned __int16)word_109DA6C4 <= 0x7Fu ) /*0x10140764*/
goto LABEL_18; /*0x10140764*/
result = 127; /*0x10140768*/
}
else
{
LOWORD(result) = 1; /*0x1014075a*/
}
word_109DA6C4 = result; /*0x1014076c*/
LABEL_18:
word_109DA422 = sub_10146940(a1: result); /*0x10140772*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E3092); /*0x10140797*/
case 5u: /*0x10140601*/
case 6u: /*0x10140601*/
sub_10145F00(a1: 1, a2: 5); /*0x1014061b*/
return sub_10145570( /*0x1014064a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x10140601*/
case 8u: /*0x10140601*/
sub_10145F00(a1: 0, a2: 7); /*0x10140650*/
return sub_10145570( /*0x1014067e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: byte_104E2EDC,
a7: byte_104E2EDC);
case 9u: /*0x10140601*/
v8 = dword_109DA6D0; /*0x10140926*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x10140930*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x10140942*/
{
v8 = 127; /*0x10140944*/
LOWORD(dword_109DA6D0) = 127; /*0x10140948*/
}
}
else
{
v8 = 1; /*0x10140932*/
LOWORD(dword_109DA6D0) = 1; /*0x10140936*/
}
goto LABEL_36; /*0x1014093c*/
case 0xAu: /*0x10140601*/
v5 = HIWORD(dword_109DA6D0); /*0x10140798*/
if ( HIWORD(dword_109DA6D0) >= 4u ) /*0x101407a2*/
{
if ( HIWORD(dword_109DA6D0) <= 6u ) /*0x101407ae*/
goto LABEL_24; /*0x101407ae*/
v5 = 6; /*0x101407b0*/
}
else
{
v5 = 4; /*0x101407a4*/
}
HIWORD(dword_109DA6D0) = v5; /*0x101407b4*/
LABEL_24:
v6 = v5 - 4; /*0x101407ba*/
if ( v6 != 0 ) /*0x101407c0*/
{
v7 = v6 - 1; /*0x101407c6*/
if ( v7 == 0 ) /*0x101407c7*/
{
word_109DA41A = 0; /*0x10140859*/
word_109DA41C = 0x7FFF; /*0x10140866*/
word_109DA41E = 0; /*0x10140875*/
word_109DA40C = 0; /*0x10140884*/
word_109DA40E = 0x7FFF; /*0x1014088c*/
word_109DA410 = 0; /*0x101408a2*/
return sub_1013CAF0(a1: 6u, a2: (unsigned __int8 *)&byte_104E30A8); /*0x101408b3*/
}
if ( v7 == 1 ) /*0x101407ca*/
{
word_109DA41A = 0; /*0x101407e7*/
word_109DA41C = 0; /*0x101407f6*/
word_109DA41E = 0x7FFF; /*0x10140803*/
word_109DA40C = 0; /*0x10140812*/
word_109DA40E = 0; /*0x10140826*/
word_109DA410 = 0x7FFF; /*0x10140830*/
return sub_1013CAF0(a1: 6u, a2: (unsigned __int8 *)&byte_104E30A8); /*0x10140841*/
}
}
else
{
word_109DA41A = 0x7FFF; /*0x101408c7*/
word_109DA41C = 0; /*0x101408d8*/
word_109DA41E = 0; /*0x101408e7*/
word_109DA40C = 0x7FFF; /*0x101408f6*/
word_109DA40E = 0; /*0x10140905*/
word_109DA410 = 0; /*0x1014090d*/
}
result = sub_1013CAF0(a1: 6u, a2: (unsigned __int8 *)&byte_104E30A8); /*0x1014091c*/
break; /*0x10140925*/
case 0xBu: /*0x10140601*/
v8 = dword_109DA6D0; /*0x10140950*/
LABEL_36:
if ( (unsigned __int16)word_109DA6D4 > 1u ) /*0x10140962*/
word_109DA6D4 = 1; /*0x10140964*/
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x10140977*/
{
v9 = 0; /*0x10140979*/
v10 = 0x4000; /*0x1014097b*/
}
else
{
v11 = v8; /*0x10140985*/
v9 = *(__int16 *)((char *)&unk_104E0D08 - v11 * 2) >> 2; /*0x1014099a*/
v10 = word_104E0C08[v11] >> 2; /*0x1014099e*/
}
word_109DA476 = v9; /*0x101409b0*/
word_109DA46E = v9; /*0x101409b8*/
if ( (word_109DA6D4 & 1) != 0 ) /*0x101409c8*/
{
word_109DA470 = sub_10146960(a1: v10); /*0x101409d7*/
word_109DA478 = -(__int16)sub_10146960(a1: v10); /*0x101409f0*/
word_109DA47C = 0; /*0x101409ff*/
}
else
{
word_109DA470 = 0; /*0x10140a10*/
word_109DA47C = sub_10146960(a1: v10); /*0x10140a2b*/
word_109DA478 = word_109DA47C; /*0x10140a36*/
}
return sub_1013CAF0(a1: 5u, a2: (unsigned __int8 *)&byte_104E30CC); /*0x10140a4f*/
case 0xFFu: /*0x10140601*/
byte_109DA720 = 1; /*0x10140a5d*/
word_109DA4B6 = 0x7FFF; /*0x10140a64*/
word_109DA4AA = 0x7FFF; /*0x10140a6a*/
word_109DA4A0 = 0x7FFF; /*0x10140a70*/
word_109DA494 = 0x7FFF; /*0x10140a76*/
word_109DA48A = 0x7FFF; /*0x10140a7c*/
word_109DA47E = 0x7FFF; /*0x10140a82*/
word_109DA47A = 0x7FFF; /*0x10140a88*/
word_109DA472 = 0x7FFF; /*0x10140a8e*/
word_109DA46C = 0x7FFF; /*0x10140a94*/
word_109DA466 = 0x7FFF; /*0x10140a9a*/
word_109DA460 = 0x7FFF; /*0x10140aa0*/
word_109DA458 = 0x7FFF; /*0x10140aa6*/
word_109DA454 = 0x7FFF; /*0x10140aac*/
word_109DA44C = 0x7FFF; /*0x10140ab2*/
word_109DA446 = 0x7FFF; /*0x10140ab8*/
word_109DA442 = 0x7FFF; /*0x10140abe*/
word_109DA43C = 0x7FFF; /*0x10140ac4*/
word_109DA434 = 0x7FFF; /*0x10140aca*/
word_109DA432 = 0x7FFF; /*0x10140ad0*/
word_109DA42C = 0x7FFF; /*0x10140ad6*/
word_109DA426 = 0x7FFF; /*0x10140adc*/
word_109DA420 = 0x7FFF; /*0x10140ae2*/
word_109DA418 = 0x7FFF; /*0x10140ae8*/
word_109DA414 = 0x7FFF; /*0x10140aee*/
word_109DA48E = 0x8000; /*0x10140af4*/
word_109DA452 = 0x4000; /*0x10140afd*/
word_109DA450 = 0x4000; /*0x10140b04*/
word_109DA464 = 0x7FFF; /*0x10140b0b*/
word_109DA4AC = 0x7FFF; /*0x10140b11*/
word_109DA44A = 0x7FFF; /*0x10140b17*/
word_109DA496 = 0x7FFF; /*0x10140b1d*/
word_109DA440 = 0x7FFF; /*0x10140b23*/
word_109DA480 = 0x7FFF; /*0x10140b29*/
word_109DA43A = 0x7FFF; /*0x10140b2f*/
word_109DA468 = 0x7FFF; /*0x10140b35*/
word_109DA430 = 0x7FFF; /*0x10140b3b*/
word_109DA44E = 0x7FFF; /*0x10140b41*/
word_109DA42A = 0x7FFF; /*0x10140b47*/
word_109DA436 = 0x7FFF; /*0x10140b4d*/
sub_101405F0(a1: 0); /*0x10140b53*/
sub_101405F0(a1: 1); /*0x10140b5a*/
sub_101405F0(a1: 3); /*0x10140b61*/
sub_101405F0(a1: 5); /*0x10140b68*/
sub_101405F0(a1: 7); /*0x10140b6f*/
sub_101405F0(a1: 9); /*0x10140b76*/
result = sub_101405F0(a1: 10); /*0x10140b7d*/
byte_109DA720 = 0; /*0x10140b85*/
break;
default:
return result;
}
return result; /*0x1014064a*/
}
