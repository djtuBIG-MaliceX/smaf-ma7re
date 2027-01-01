// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10141E00
// address: 0x10141e00
// end: 0x101421e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10141E00(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x10141e00*/
while ( 2 ) /*0x10141e15*/
{
if ( result == 255 ) /*0x10141e15*/
{
byte_109DA720 = 1; /*0x10142183*/
sub_10141880(); /*0x1014218a*/
word_109DA416 = 0x8000; /*0x10142196*/
word_109DA4A0 = 0x7FFF; /*0x1014219f*/
word_109DA4A4 = 0x7FFF; /*0x101421a5*/
word_109DA640 = 2; /*0x101421ab*/
sub_10141E00(a1: 0); /*0x101421b4*/
sub_10141E00(a1: 1); /*0x101421bb*/
sub_10141E00(a1: 2); /*0x101421c2*/
sub_10141E00(a1: 3); /*0x101421c9*/
result = sub_10141E00(a1: 13); /*0x101421d0*/
byte_109DA720 = 0; /*0x101421d5*/
}
else
{
switch ( result ) /*0x10141e24*/
{
case 0: /*0x10141e24*/
goto LABEL_13;
case 1: /*0x10141e24*/
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x10141fc3*/
word_109DA6C0 = 127; /*0x10141fc5*/
v4 = 16 * (((unsigned __int8)word_109DA6C0 << 7) / 127); /*0x10141fed*/
if ( (__int16)v4 > 2048 ) /*0x10141ff4*/
LOWORD(v4) = 2048; /*0x10141ff6*/
word_109DA41A = v4; /*0x1014200e*/
word_109DA414 = v4; /*0x10142018*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E2FB4); /*0x10142028*/
case 2: /*0x10141e24*/
LOWORD(result) = word_109DA6C2; /*0x1014206b*/
if ( word_109DA6C2 != 0 ) /*0x10142075*/
{
if ( (unsigned __int16)word_109DA6C2 <= 0x7Fu ) /*0x10142081*/
goto LABEL_31; /*0x10142081*/
result = 127; /*0x10142085*/
}
else
{
LOWORD(result) = 1; /*0x10142077*/
}
word_109DA6C2 = result; /*0x10142089*/
LABEL_31:
word_109DA4A2 = sub_10146940(a1: result); /*0x1014208f*/
word_109DA4A8 = word_109DA4A2; /*0x101420b1*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E3090); /*0x101420c1*/
case 3: /*0x10141e24*/
v2 = word_109DA6C4; /*0x10141e2b*/
if ( (unsigned __int16)word_109DA6C4 > 0x68u ) /*0x10141e35*/
{
v2 = 104; /*0x10141e37*/
word_109DA6C4 = 104; /*0x10141e3b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_104E0E18[v2]) < 0x2FBu ) /*0x10141e5b*/
v3 = sub_10146950(a1: word_104E0E18[(unsigned __int16)word_109DA6C4]); /*0x10141e76*/
else
v3 = 763; /*0x10141e5d*/
word_109DA426 = 8 * v3 + 8; /*0x10141e91*/
word_109DA420 = 8 * v3 + 8; /*0x10141ea0*/
word_109DA41C = 8 * v3 + 8; /*0x10141eb4*/
word_109DA422 = 8 * v3 + 8; /*0x10141ebe*/
sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&dword_104E3080); /*0x10141ec6*/
sub_10141E00(a1: 5); /*0x10141ecd*/
sub_10141E00(a1: 7); /*0x10141ed4*/
sub_10141E00(a1: 10); /*0x10141edb*/
result = 9; /*0x10141ee3*/
continue; /*0x10141ee8*/
case 5: /*0x10141e24*/
case 6: /*0x10141e24*/
sub_10145F00(a1: 1, a2: 5); /*0x10141ef1*/
return sub_10145570( /*0x10141f1f*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EB8,
a7: "327");
case 7: /*0x10141e24*/
case 8: /*0x10141e24*/
sub_10145F00(a1: 0, a2: 7); /*0x10141f24*/
return sub_10145570( /*0x10141f53*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2EBC,
a7: "65:");
case 9: /*0x10141e24*/
v5 = dword_109DA6D0; /*0x101420c2*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x101420cd*/
{
if ( (unsigned __int16)dword_109DA6D0 <= 0x7Fu ) /*0x101420d9*/
goto LABEL_37; /*0x101420d9*/
v5 = 127; /*0x101420db*/
}
else
{
v5 = 1; /*0x101420cf*/
}
LOWORD(dword_109DA6D0) = v5; /*0x101420df*/
LABEL_37:
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x101420ef*/
v6 = 0; /*0x101420f1*/
else
v6 = *((__int16 *)&unk_104E0D08 - v5) >> 2; /*0x10142105*/
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x1014210d*/
v7 = 0x4000; /*0x1014210f*/
else
v7 = word_104E0C08[v5] >> 2; /*0x10142121*/
word_109DA49A = v6; /*0x1014212c*/
word_109DA494 = v6; /*0x1014213c*/
word_109DA49C = sub_10146960(a1: v7); /*0x1014215c*/
word_109DA496 = word_109DA49C; /*0x10142166*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30BC); /*0x1014216e*/
result = sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30BF); /*0x1014217a*/
break; /*0x10142182*/
case 10: /*0x10141e24*/
case 11: /*0x10141e24*/
case 12: /*0x10141e24*/
sub_10145F00(a1: 2, a2: 10); /*0x10141f58*/
sub_10145570( /*0x10141f85*/
a1: 2,
a2: 10,
a3: BYTE2(dword_109DA6D0),
a4: word_109DA6D4,
a5: word_109DA6D6,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10141f95*/
word_109DA6BE = 127; /*0x10141f97*/
return sub_10145D30(a1: word_109DA6BE, a2: &unk_104E2F9D, a3: &unk_104E2F9D); /*0x10141fba*/
case 13: /*0x10141e24*/
if ( (unsigned __int16)word_109DA6D8 >= 4u ) /*0x10142033*/
{
if ( (unsigned __int16)word_109DA6D8 > 0x7Cu ) /*0x10142044*/
word_109DA6D8 = 124; /*0x10142046*/
}
else
{
word_109DA6D8 = 4; /*0x10142035*/
}
return sub_10145D90(a1: word_109DA6D8, a2: &unk_104E2FA8, a3: &unk_104E2FA8); /*0x1014206a*/
default:
return result;
}
}
return result; /*0x10141f1f*/
}
}
