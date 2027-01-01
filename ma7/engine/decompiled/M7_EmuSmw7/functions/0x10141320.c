// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10141320
// address: 0x10141320
// end: 0x1014151d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10141320(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x10141320*/
switch ( a1 ) /*0x10141330*/
{
case 0u: /*0x10141330*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10141352*/
word_109DA6BE = 127; /*0x10141354*/
case 1u: /*0x10141330*/
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x10141362*/
word_109DA6C0 = 127; /*0x10141364*/
sub_101463F0(a1: 1, a2: &unk_104E2FCC); /*0x10141372*/
sub_101463F0(a1: 1, a2: &unk_104E2FD4); /*0x1014137e*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E2FA0); /*0x10141392*/
case 5u: /*0x10141330*/
sub_10145F00(a1: 5, a2: 5); /*0x10141397*/
return sub_10145570(a1: 1, a2: 1, a3: (unsigned __int8)word_109DA6C8, a4: 64, a5: 0, a6: &unk_104E2EC8, a7: "YX]"); /*0x101413be*/
case 6u: /*0x10141330*/
sub_10145F00(a1: 6, a2: 6); /*0x101413c3*/
return sub_10145570(a1: 1, a2: 0, a3: (unsigned __int8)word_109DA6CA, a4: 64, a5: 0, a6: &unk_104E2ECC, a7: "cbg"); /*0x101413eb*/
case 9u: /*0x10141330*/
v2 = dword_109DA6D0; /*0x101413ec*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x101413f6*/
{
if ( (unsigned __int16)dword_109DA6D0 <= 0x7Fu ) /*0x10141406*/
goto LABEL_15; /*0x10141406*/
v2 = 127; /*0x10141408*/
}
else
{
v2 = 1; /*0x101413f8*/
}
LOWORD(dword_109DA6D0) = v2; /*0x1014140b*/
LABEL_15:
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x10141418*/
{
v3 = 0; /*0x1014141a*/
v4 = 0x4000; /*0x1014141c*/
}
else
{
v5 = v2; /*0x10141426*/
v3 = *(__int16 *)((char *)&unk_104E0D08 - v5 * 2) >> 2; /*0x10141439*/
v4 = word_104E0C08[v5] >> 2; /*0x1014143d*/
}
word_109DA482 = v3; /*0x10141448*/
word_109DA452 = v3; /*0x10141458*/
word_109DA480 = sub_10146960(a1: v4); /*0x10141478*/
word_109DA450 = word_109DA480; /*0x10141482*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C4); /*0x1014148a*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C7); /*0x10141496*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C6); /*0x101414a2*/
result = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C9); /*0x101414ae*/
break; /*0x101414b6*/
case 0xFFu: /*0x10141330*/
byte_109DA720 = 1; /*0x101414b7*/
sub_10140BC0(); /*0x101414be*/
word_109DA428 = 0x4000; /*0x101414c8*/
word_109DA416 = 0x4000; /*0x101414ce*/
word_109DA45E = 0x2000; /*0x101414d9*/
word_109DA446 = 0x2000; /*0x101414df*/
word_109DA464 = 0x7FFF; /*0x101414ec*/
word_109DA40A = 0x7FFF; /*0x101414f2*/
sub_10141320(a1: 0); /*0x101414f8*/
sub_10141320(a1: 5); /*0x101414ff*/
sub_10141320(a1: 6); /*0x10141506*/
result = sub_10141320(a1: 9); /*0x1014150d*/
byte_109DA720 = 0; /*0x10141515*/
break;
default:
return result;
}
return result; /*0x10141392*/
}
