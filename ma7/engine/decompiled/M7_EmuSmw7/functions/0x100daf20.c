// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DAF20
// address: 0x100daf20
// end: 0x100db1dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DAF20(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x100daf20*/
result = a1; /*0x100daf21*/
LOWORD(v8) = 32381; /*0x100daf29*/
if ( a1 <= 9u ) /*0x100daf32*/
{
if ( a1 != 9 ) /*0x100daf38*/
{
if ( a1 != 0 ) /*0x100daf41*/
{
result = a1 - 1; /*0x100daf43*/
if ( a1 == 1 ) /*0x100daf44*/
{
if ( (_WORD)dword_1099A438 != 0 ) /*0x100daf54*/
{
if ( (unsigned __int16)dword_1099A438 > 0x7Fu ) /*0x100daf65*/
LOWORD(dword_1099A438) = 127; /*0x100daf67*/
}
else
{
LOWORD(dword_1099A438) = 1; /*0x100daf56*/
}
*(_WORD *)algn_1099A29E = 500 * (dword_1099A438 - 64); /*0x100daf8c*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164C4); /*0x100daf94*/
}
}
else
{
v3 = word_1099A436; /*0x100daf9e*/
if ( (unsigned __int16)word_1099A436 > 0x48u ) /*0x100dafa8*/
{
v3 = 72; /*0x100dafaa*/
word_1099A436 = 72; /*0x100dafae*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10414450[v3])) >> 32; /*0x100dafd6*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x100dafdf*/
LOWORD(v4) = 3685; /*0x100dafe1*/
word_1099A270 = 8 * v4; /*0x100dafec*/
word_1099A272 = 8 * v4 + 8; /*0x100daff8*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x100daffe*/
}
return result; /*0x100daf9d*/
}
v5 = word_1099A448; /*0x100db008*/
if ( word_1099A448 != 0 ) /*0x100db013*/
{
if ( (unsigned __int16)word_1099A448 <= 0x7Fu ) /*0x100db01f*/
goto LABEL_20; /*0x100db01f*/
v5 = 127; /*0x100db021*/
}
else
{
v5 = 1; /*0x100db015*/
}
word_1099A448 = v5; /*0x100db025*/
LABEL_20:
v6 = *((__int16 *)&unk_10414248 - v5) >> 1; /*0x100db02c*/
if ( v5 != 127 && v6 == 0 ) /*0x100db047*/
v6 = 1; /*0x100db049*/
v7 = word_10414148[v5] >> 1; /*0x100db05b*/
unk_1099A2AA = v6; /*0x100db065*/
unk_1099A2A6 = v6; /*0x100db06e*/
unk_1099A2AC = sub_100DF350(a1: v7); /*0x100db08e*/
unk_1099A2A8 = unk_1099A2AC; /*0x100db098*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&dword_10416528); /*0x100db0aa*/
}
if ( a1 == 10 ) /*0x100db0ae*/
{
word_1099A44A[0] = -(char)dword_1099A150 & 3; /*0x100db1c0*/
sub_100DF680(a1: -(char)dword_1099A150 & 3, a2: 10, a3: 1, a4: 0, a5: byte_104164AC, a6: &unk_1041649C, 2, v8); /*0x100db1c6*/
return sub_100D54C0(a1: 8u, a2: byte_104164AC); /*0x100db1d2*/
}
else if ( a1 == 255 ) /*0x100db0b9*/
{
word_1099A284 = 256; /*0x100db0c4*/
word_1099A282 = 256; /*0x100db0ca*/
word_1099A296 = 3200; /*0x100db0d5*/
word_1099A26A = 3200; /*0x100db0db*/
word_1099A266 = 3200; /*0x100db0e1*/
word_1099A290 = 30912; /*0x100db0ec*/
word_1099A26E = 30912; /*0x100db0f2*/
word_1099A292 = -10944; /*0x100db0fd*/
word_1099A26C = -10944; /*0x100db103*/
word_1099A298 = 19200; /*0x100db118*/
word_1099A29A = 19200; /*0x100db11e*/
byte_1099A4B8 = 1; /*0x100db12b*/
word_1099A262 = 0x4000; /*0x100db132*/
word_1099A2A0 = 0x7FFF; /*0x100db139*/
word_1099A28A = 6400; /*0x100db142*/
word_1099A268 = 6400; /*0x100db149*/
word_1099A264 = 0; /*0x100db150*/
word_1099A294 = 13568; /*0x100db159*/
word_1099A29C = 13568; /*0x100db15f*/
word_1099A28C = 0x4000; /*0x100db165*/
word_1099A28E = 0x4000; /*0x100db16c*/
sub_100DAF20(a1: 0); /*0x100db173*/
sub_100DAF20(a1: 1); /*0x100db17a*/
sub_100DAF20(a1: 9); /*0x100db181*/
result = sub_100DAF20(a1: 10); /*0x100db188*/
byte_1099A4B8 = 0; /*0x100db190*/
}
return result; /*0x100daf9d*/
}
