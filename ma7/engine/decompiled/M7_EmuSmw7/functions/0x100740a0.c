// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100740A0
// address: 0x100740a0
// end: 0x1007435c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100740A0(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x100740a0*/
result = a1; /*0x100740a1*/
LOWORD(v8) = 32381; /*0x100740a9*/
if ( a1 <= 9u ) /*0x100740b2*/
{
if ( a1 != 9 ) /*0x100740b8*/
{
if ( a1 != 0 ) /*0x100740c1*/
{
result = a1 - 1; /*0x100740c3*/
if ( a1 == 1 ) /*0x100740c4*/
{
if ( (_WORD)dword_1095A1D0 != 0 ) /*0x100740d4*/
{
if ( (unsigned __int16)dword_1095A1D0 > 0x7Fu ) /*0x100740e5*/
LOWORD(dword_1095A1D0) = 127; /*0x100740e7*/
}
else
{
LOWORD(dword_1095A1D0) = 1; /*0x100740d6*/
}
*(_WORD *)algn_1095A036 = 500 * (dword_1095A1D0 - 64); /*0x1007410c*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498FC); /*0x10074114*/
}
}
else
{
v3 = word_1095A1CE; /*0x1007411e*/
if ( (unsigned __int16)word_1095A1CE > 0x48u ) /*0x10074128*/
{
v3 = 72; /*0x1007412a*/
word_1095A1CE = 72; /*0x1007412e*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10347888[v3])) >> 32; /*0x10074156*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x1007415f*/
LOWORD(v4) = 3685; /*0x10074161*/
word_1095A008 = 8 * v4; /*0x1007416c*/
word_1095A00A = 8 * v4 + 8; /*0x10074178*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x1007417e*/
}
return result; /*0x1007411d*/
}
v5 = word_1095A1E0; /*0x10074188*/
if ( word_1095A1E0 != 0 ) /*0x10074193*/
{
if ( (unsigned __int16)word_1095A1E0 <= 0x7Fu ) /*0x1007419f*/
goto LABEL_20; /*0x1007419f*/
v5 = 127; /*0x100741a1*/
}
else
{
v5 = 1; /*0x10074195*/
}
word_1095A1E0 = v5; /*0x100741a5*/
LABEL_20:
v6 = *((__int16 *)&unk_10347680 - v5) >> 1; /*0x100741ac*/
if ( v5 != 127 && v6 == 0 ) /*0x100741c7*/
v6 = 1; /*0x100741c9*/
v7 = word_10347580[v5] >> 1; /*0x100741db*/
unk_1095A042 = v6; /*0x100741e5*/
unk_1095A03E = v6; /*0x100741ee*/
unk_1095A044 = sub_10078360(a1: v7); /*0x1007420e*/
unk_1095A040 = unk_1095A044; /*0x10074218*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&dword_10349960); /*0x1007422a*/
}
if ( a1 == 10 ) /*0x1007422e*/
{
word_1095A1E2[0] = -(char)dword_10959EE8 & 3; /*0x10074340*/
sub_10078690(a1: -(char)dword_10959EE8 & 3, a2: 10, a3: 1, a4: 0, a5: byte_103498E4, a6: &unk_103498D4, 2, v8); /*0x10074346*/
return sub_1006E6E0(a1: 8u, a2: byte_103498E4); /*0x10074352*/
}
else if ( a1 == 255 ) /*0x10074239*/
{
word_1095A01C = 256; /*0x10074244*/
word_1095A01A = 256; /*0x1007424a*/
word_1095A02E = 3200; /*0x10074255*/
word_1095A002 = 3200; /*0x1007425b*/
word_10959FFE = 3200; /*0x10074261*/
word_1095A028 = 30912; /*0x1007426c*/
word_1095A006 = 30912; /*0x10074272*/
word_1095A02A = -10944; /*0x1007427d*/
word_1095A004 = -10944; /*0x10074283*/
word_1095A030 = 19200; /*0x10074298*/
word_1095A032 = 19200; /*0x1007429e*/
byte_1095A250 = 1; /*0x100742ab*/
word_10959FFA = 0x4000; /*0x100742b2*/
word_1095A038 = 0x7FFF; /*0x100742b9*/
word_1095A022 = 6400; /*0x100742c2*/
word_1095A000 = 6400; /*0x100742c9*/
word_10959FFC = 0; /*0x100742d0*/
word_1095A02C = 13568; /*0x100742d9*/
word_1095A034 = 13568; /*0x100742df*/
word_1095A024 = 0x4000; /*0x100742e5*/
word_1095A026 = 0x4000; /*0x100742ec*/
sub_100740A0(a1: 0); /*0x100742f3*/
sub_100740A0(a1: 1); /*0x100742fa*/
sub_100740A0(a1: 9); /*0x10074301*/
result = sub_100740A0(a1: 10); /*0x10074308*/
byte_1095A250 = 0; /*0x10074310*/
}
return result; /*0x1007411d*/
}
