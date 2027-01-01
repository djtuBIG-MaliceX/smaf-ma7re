// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016A2D0
// address: 0x1016a2d0
// end: 0x1016a54b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1016A2D0()
{
int v0; // eax
unsigned __int16 v1; // di
int v2; // ebp
unsigned int v3; // ebx
int v4; // eax
signed int v5; // esi
int v6; // edi
int v7; // ecx
int v8; // esi
unsigned int v9; // edi
unsigned int v10; // edx
unsigned int v11; // esi
unsigned int v12; // eax
int v13; // ecx
int v14; // esi
unsigned int v16; // [esp+10h] [ebp-4h] BYREF

v0 = sub_10169BC0(a1: byte_10782F4D, a2: (unsigned __int8)byte_10782F4C, a3: &v16); /*0x1016a2e7*/
if ( v0 < 0 ) /*0x1016a2f3*/
{
dword_10782F48 = 0; /*0x1016a342*/
dword_10783050 = 0; /*0x1016a348*/
}
else
{
dword_10782F48 = (*(_BYTE *)(*(_DWORD *)dword_10783040 + v0 + 13) & 0x7F) /*0x1016a32f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783040 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783040 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783040 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_10782F48 != 0 ) /*0x1016a335*/
{
word_10783044 = (*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 1) & 0x7F) /*0x1016a36b*/
+ ((*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 2) & 0x7F) << 7) /*0x1016a390*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 2 + 1) & 0x7F);
word_10783046 = v1; /*0x1016a392*/
word_10783048 = ((*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 4) & 0x7F) << 7) /*0x1016a3b6*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 4 + 1) & 0x7F);
word_1078304A = ((*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 6) & 0x7F) << 7) /*0x1016a3dc*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 6 + 1) & 0x7F);
word_1078304C = (*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 8 + 1) & 0x7F) /*0x1016a3fe*/
+ ((*(_BYTE *)(*(_DWORD *)dword_10783040 + dword_10782F48 + 8) & 0x7F) << 7);
dword_10783050 = *(_DWORD *)dword_10783040 + dword_10782F48 + 8 + 2; /*0x1016a40b*/
if ( (unsigned __int16)word_1078304A >= v1 ) /*0x1016a410*/
word_1078304A = v1 - 1; /*0x1016a413*/
}
else
{
dword_10783050 = 0; /*0x1016a337*/
}
}
v16 = (unsigned __int16)word_10783046; /*0x1016a42b*/
if ( dword_10782F44 <= (unsigned int)(unsigned __int16)word_10783046 ) /*0x1016a42f*/
{
dword_10782FD4 = 0; /*0x1016a51d*/
dword_10782FD8 = 0; /*0x1016a523*/
dword_10782FDC = 0; /*0x1016a529*/
v10 = dword_1078250C; /*0x1016a52f*/
}
else
{
v2 = (unsigned __int16)word_1078304A; /*0x1016a435*/
v3 = (unsigned __int16)word_10783048; /*0x1016a43c*/
v4 = (unsigned __int16)word_1078304A - (unsigned __int16)word_10783048; /*0x1016a445*/
v5 = v4 - (unsigned __int16)word_10783046 + dword_10782F44 + 1; /*0x1016a44b*/
v6 = v4 + 1; /*0x1016a451*/
if ( v5 <= 0 ) /*0x1016a454*/
{
v7 = 0; /*0x1016a46d*/
}
else if ( v6 <= 0 ) /*0x1016a458*/
{
v7 = (unsigned __int16)word_1078304A /*0x1016a469*/
- (unsigned __int16)word_10783048
- (unsigned __int16)word_10783046
+ dword_10782F44
+ 1;
}
else
{
v7 = sub_101698D0(a1: v4 + 1, a2: v5); /*0x1016a463*/
}
dword_10782FD4 = v7; /*0x1016a471*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x1016a48a*/
v9 = 0; /*0x1016a493*/
else
v9 = v2 - v8 + 1; /*0x1016a490*/
dword_10782FD8 = v9; /*0x1016a49d*/
if ( dword_10782508 < v3 ) /*0x1016a4a3*/
{
v10 = dword_10782508; /*0x1016a4a5*/
dword_1078250C = dword_10782508; /*0x1016a4a7*/
LABEL_21:
dword_10782FDC = 0; /*0x1016a4ad*/
goto LABEL_31; /*0x1016a4b7*/
}
if ( dword_10782F44 - dword_10782508 >= v16 - v2 ) /*0x1016a4cb*/
{
v11 = dword_10782508 - v3; /*0x1016a4e1*/
v12 = sub_101698D0(a1: v7, a2: dword_10782508 - v3); /*0x1016a4e5*/
v10 = v3 + v12; /*0x1016a4ea*/
v14 = v11 - v12 * v13; /*0x1016a4f2*/
dword_1078250C = v3 + v12; /*0x1016a4f6*/
if ( v9 != 0 && v10 >= v9 ) /*0x1016a500*/
{
v14 += v9 - v10; /*0x1016a504*/
dword_10782FD4 = ++v13; /*0x1016a507*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x1016a513*/
goto LABEL_21; /*0x1016a513*/
dword_10782FDC = v14; /*0x1016a515*/
}
else
{
v10 = dword_10782508 + v16 - dword_10782F44; /*0x1016a4d7*/
dword_1078250C = v10; /*0x1016a4d9*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x1016a53f*/
dword_1078250C = v16 - 1; /*0x1016a542*/
return 0; /*0x1016a53b*/
}
