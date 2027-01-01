// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009C100
// address: 0x1009c100
// end: 0x1009c37b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1009C100()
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

v0 = sub_1009B9F0(a1: byte_1077299D, a2: (unsigned __int8)byte_1077299C, a3: &v16); /*0x1009c117*/
if ( v0 < 0 ) /*0x1009c123*/
{
dword_10772998 = 0; /*0x1009c172*/
dword_10772AA0 = 0; /*0x1009c178*/
}
else
{
dword_10772998 = (*(_BYTE *)(*(_DWORD *)dword_10772A90 + v0 + 13) & 0x7F) /*0x1009c15f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_10772998 != 0 ) /*0x1009c165*/
{
word_10772A94 = (*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 1) & 0x7F) /*0x1009c19b*/
+ ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 2) & 0x7F) << 7) /*0x1009c1c0*/
+ (*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 2 + 1) & 0x7F);
word_10772A96 = v1; /*0x1009c1c2*/
word_10772A98 = ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 4) & 0x7F) << 7) /*0x1009c1e6*/
+ (*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 4 + 1) & 0x7F);
word_10772A9A = ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 6) & 0x7F) << 7) /*0x1009c20c*/
+ (*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 6 + 1) & 0x7F);
word_10772A9C = (*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 8 + 1) & 0x7F) /*0x1009c22e*/
+ ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + dword_10772998 + 8) & 0x7F) << 7);
dword_10772AA0 = *(_DWORD *)dword_10772A90 + dword_10772998 + 8 + 2; /*0x1009c23b*/
if ( (unsigned __int16)word_10772A9A >= v1 ) /*0x1009c240*/
word_10772A9A = v1 - 1; /*0x1009c243*/
}
else
{
dword_10772AA0 = 0; /*0x1009c167*/
}
}
v16 = (unsigned __int16)word_10772A96; /*0x1009c25b*/
if ( dword_10772994 <= (unsigned int)(unsigned __int16)word_10772A96 ) /*0x1009c25f*/
{
dword_10772A24 = 0; /*0x1009c34d*/
dword_10772A28 = 0; /*0x1009c353*/
dword_10772A2C = 0; /*0x1009c359*/
v10 = dword_10771F5C; /*0x1009c35f*/
}
else
{
v2 = (unsigned __int16)word_10772A9A; /*0x1009c265*/
v3 = (unsigned __int16)word_10772A98; /*0x1009c26c*/
v4 = (unsigned __int16)word_10772A9A - (unsigned __int16)word_10772A98; /*0x1009c275*/
v5 = v4 - (unsigned __int16)word_10772A96 + dword_10772994 + 1; /*0x1009c27b*/
v6 = v4 + 1; /*0x1009c281*/
if ( v5 <= 0 ) /*0x1009c284*/
{
v7 = 0; /*0x1009c29d*/
}
else if ( v6 <= 0 ) /*0x1009c288*/
{
v7 = (unsigned __int16)word_10772A9A /*0x1009c299*/
- (unsigned __int16)word_10772A98
- (unsigned __int16)word_10772A96
+ dword_10772994
+ 1;
}
else
{
v7 = sub_1009B700(a1: v4 + 1, a2: v5); /*0x1009c293*/
}
dword_10772A24 = v7; /*0x1009c2a1*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x1009c2ba*/
v9 = 0; /*0x1009c2c3*/
else
v9 = v2 - v8 + 1; /*0x1009c2c0*/
dword_10772A28 = v9; /*0x1009c2cd*/
if ( dword_10771F58 < v3 ) /*0x1009c2d3*/
{
v10 = dword_10771F58; /*0x1009c2d5*/
dword_10771F5C = dword_10771F58; /*0x1009c2d7*/
LABEL_21:
dword_10772A2C = 0; /*0x1009c2dd*/
goto LABEL_31; /*0x1009c2e7*/
}
if ( dword_10772994 - dword_10771F58 >= v16 - v2 ) /*0x1009c2fb*/
{
v11 = dword_10771F58 - v3; /*0x1009c311*/
v12 = sub_1009B700(a1: v7, a2: dword_10771F58 - v3); /*0x1009c315*/
v10 = v3 + v12; /*0x1009c31a*/
v14 = v11 - v12 * v13; /*0x1009c322*/
dword_10771F5C = v3 + v12; /*0x1009c326*/
if ( v9 != 0 && v10 >= v9 ) /*0x1009c330*/
{
v14 += v9 - v10; /*0x1009c334*/
dword_10772A24 = ++v13; /*0x1009c337*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x1009c343*/
goto LABEL_21; /*0x1009c343*/
dword_10772A2C = v14; /*0x1009c345*/
}
else
{
v10 = dword_10771F58 + v16 - dword_10772994; /*0x1009c307*/
dword_10771F5C = v10; /*0x1009c309*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x1009c36f*/
dword_10771F5C = v16 - 1; /*0x1009c372*/
return 0; /*0x1009c36b*/
}
