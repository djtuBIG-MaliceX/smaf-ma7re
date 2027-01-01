// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10245190
// address: 0x10245190
// end: 0x102453b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10245190()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_10794E1C; /*0x10245193*/
v1 = 0; /*0x1024519e*/
v2 = 0; /*0x102451a0*/
v8 = 0; /*0x102451a4*/
byte_10794E10 = 0; /*0x102451a8*/
if ( byte_10794E1C != 0 ) /*0x102451ad*/
{
while ( 1 ) /*0x102451c3*/
{
v3 = sub_10244AA0(a1: &byte_10794E1D[v2], a2: v0 - v1, a3: &v8); /*0x102451c3*/
if ( v3 < 0 ) /*0x102451cd*/
break; /*0x102451cd*/
if ( (unsigned __int8)byte_10794E10 < 2u ) /*0x102451d8*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_10794F04 + v3); /*0x102451e6*/
dword_10794E14[(unsigned __int8)byte_10794E10] = (((v4[12] & 0x7F) /*0x10245219*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x1024522b*/
v1 += v8; /*0x1024522d*/
if ( (unsigned __int8)++byte_10794E10 < 2u && v1 < v0 ) /*0x1024523a*/
continue; /*0x1024523a*/
}
goto LABEL_9; /*0x1024523a*/
}
if ( (unsigned __int8)byte_10794E10 < 2u ) /*0x10245249*/
dword_10794E14[(unsigned __int8)byte_10794E10++] = 0; /*0x1024524e*/
}
LABEL_9:
if ( byte_10794E09 == 0 ) /*0x10245268*/
dword_10794E0C = 8; /*0x1024526a*/
if ( dword_107943CC <= (unsigned int)dword_107943E4 ) /*0x10245281*/
dword_107943D0 = 0; /*0x1024528c*/
else
dword_107943D0 = dword_107943CC - dword_107943E4; /*0x10245285*/
if ( dword_10794E14[0] != 0 ) /*0x1024529a*/
{
word_10794F08 = ((*(_BYTE *)(dword_10794E14[0] + *(_DWORD *)dword_10794F04) & 0x7F) << 7) /*0x102452ce*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 1) & 0x7F);
word_10794F0A = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 2) & 0x7F) << 7) /*0x102452f5*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 4) & 0x7F) << 7) /*0x10245317*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 4 + 1) & 0x7F);
word_10794F0C = v6; /*0x10245319*/
word_10794F0E = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 6) & 0x7F) << 7) /*0x1024533b*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 6 + 1) & 0x7F);
word_10794F10 = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8) & 0x7F) << 7) /*0x1024535c*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8 + 1) & 0x7F);
dword_10794F14 = *(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8 + 2; /*0x1024536e*/
if ( word_10794F08 != 0 ) /*0x10245373*/
v5 = 0; /*0x1024537a*/
else
v5 = v6; /*0x10245375*/
}
else
{
v5 = dword_107943D4; /*0x1024529c*/
dword_10794F14 = 0; /*0x102452a1*/
}
dword_107943D4 = dword_107943D0 + v5; /*0x10245390*/
if ( dword_107943D0 + v5 >= (unsigned int)(unsigned __int16)word_10794F0E ) /*0x10245395*/
{
if ( word_10794F0E != 0 ) /*0x1024539a*/
{
dword_107943D4 = (unsigned __int16)word_10794F0E - 1; /*0x102453a0*/
return 0; /*0x102453aa*/
}
dword_107943D4 = 0; /*0x102453ab*/
}
return 0; /*0x1024539c*/
}
