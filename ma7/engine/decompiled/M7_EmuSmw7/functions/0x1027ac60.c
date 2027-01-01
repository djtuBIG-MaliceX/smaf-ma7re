// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027AC60
// address: 0x1027ac60
// end: 0x1027af1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027AC60(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x1027ac60*/
result = a1; /*0x1027ac61*/
LOWORD(v8) = 32381; /*0x1027ac69*/
if ( a1 <= 9u ) /*0x1027ac72*/
{
if ( a1 != 9 ) /*0x1027ac78*/
{
if ( a1 != 0 ) /*0x1027ac81*/
{
result = a1 - 1; /*0x1027ac83*/
if ( a1 == 1 ) /*0x1027ac84*/
{
if ( (_WORD)dword_10AB5390 != 0 ) /*0x1027ac94*/
{
if ( (unsigned __int16)dword_10AB5390 > 0x7Fu ) /*0x1027aca5*/
LOWORD(dword_10AB5390) = 127; /*0x1027aca7*/
}
else
{
LOWORD(dword_10AB5390) = 1; /*0x1027ac96*/
}
*(_WORD *)algn_10AB51F6 = 500 * (dword_10AB5390 - 64); /*0x1027accc*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_107465F4); /*0x1027acd4*/
}
}
else
{
v3 = word_10AB538E; /*0x1027acde*/
if ( (unsigned __int16)word_10AB538E > 0x48u ) /*0x1027ace8*/
{
v3 = 72; /*0x1027acea*/
word_10AB538E = 72; /*0x1027acee*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_107447E0[v3])) >> 32; /*0x1027ad16*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x1027ad1f*/
LOWORD(v4) = 3685; /*0x1027ad21*/
word_10AB51C8 = 8 * v4; /*0x1027ad2c*/
word_10AB51CA = 8 * v4 + 8; /*0x1027ad38*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x1027ad3e*/
}
return result; /*0x1027acdd*/
}
v5 = word_10AB53A0; /*0x1027ad48*/
if ( word_10AB53A0 != 0 ) /*0x1027ad53*/
{
if ( (unsigned __int16)word_10AB53A0 <= 0x7Fu ) /*0x1027ad5f*/
goto LABEL_20; /*0x1027ad5f*/
v5 = 127; /*0x1027ad61*/
}
else
{
v5 = 1; /*0x1027ad55*/
}
word_10AB53A0 = v5; /*0x1027ad65*/
LABEL_20:
v6 = *((__int16 *)&unk_107445D8 - v5) >> 1; /*0x1027ad6c*/
if ( v5 != 127 && v6 == 0 ) /*0x1027ad87*/
v6 = 1; /*0x1027ad89*/
v7 = word_107444D8[v5] >> 1; /*0x1027ad9b*/
unk_10AB5202 = v6; /*0x1027ada5*/
unk_10AB51FE = v6; /*0x1027adae*/
unk_10AB5204 = sub_1027F090(a1: v7); /*0x1027adce*/
unk_10AB5200 = unk_10AB5204; /*0x1027add8*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&dword_10746658); /*0x1027adea*/
}
if ( a1 == 10 ) /*0x1027adee*/
{
word_10AB53A2[0] = -(char)dword_10AB50A8 & 3; /*0x1027af00*/
sub_1027F3C0(a1: -(char)dword_10AB50A8 & 3, a2: 10, a3: 1, a4: 0, a5: byte_107465DC, a6: &unk_107465CC, 2, v8); /*0x1027af06*/
return sub_10275200(a1: 8u, a2: byte_107465DC); /*0x1027af12*/
}
else if ( a1 == 255 ) /*0x1027adf9*/
{
word_10AB51DC = 256; /*0x1027ae04*/
word_10AB51DA = 256; /*0x1027ae0a*/
word_10AB51EE = 3200; /*0x1027ae15*/
word_10AB51C2 = 3200; /*0x1027ae1b*/
word_10AB51BE = 3200; /*0x1027ae21*/
word_10AB51E8 = 30912; /*0x1027ae2c*/
word_10AB51C6 = 30912; /*0x1027ae32*/
word_10AB51EA = -10944; /*0x1027ae3d*/
word_10AB51C4 = -10944; /*0x1027ae43*/
word_10AB51F0 = 19200; /*0x1027ae58*/
word_10AB51F2 = 19200; /*0x1027ae5e*/
byte_10AB5410 = 1; /*0x1027ae6b*/
word_10AB51BA = 0x4000; /*0x1027ae72*/
word_10AB51F8 = 0x7FFF; /*0x1027ae79*/
word_10AB51E2 = 6400; /*0x1027ae82*/
word_10AB51C0 = 6400; /*0x1027ae89*/
word_10AB51BC = 0; /*0x1027ae90*/
word_10AB51EC = 13568; /*0x1027ae99*/
word_10AB51F4 = 13568; /*0x1027ae9f*/
word_10AB51E4 = 0x4000; /*0x1027aea5*/
word_10AB51E6 = 0x4000; /*0x1027aeac*/
sub_1027AC60(a1: 0); /*0x1027aeb3*/
sub_1027AC60(a1: 1); /*0x1027aeba*/
sub_1027AC60(a1: 9); /*0x1027aec1*/
result = sub_1027AC60(a1: 10); /*0x1027aec8*/
byte_10AB5410 = 0; /*0x1027aed0*/
}
return result; /*0x1027acdd*/
}
