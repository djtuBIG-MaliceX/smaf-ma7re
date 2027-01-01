// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10103400
// address: 0x10103400
// end: 0x1010367b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10103400()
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

v0 = sub_10102CF0(a1: byte_1077AC75, a2: (unsigned __int8)byte_1077AC74, a3: &v16); /*0x10103417*/
if ( v0 < 0 ) /*0x10103423*/
{
dword_1077AC70 = 0; /*0x10103472*/
dword_1077AD78 = 0; /*0x10103478*/
}
else
{
dword_1077AC70 = (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v0 + 13) & 0x7F) /*0x1010345f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_1077AC70 != 0 ) /*0x10103465*/
{
word_1077AD6C = (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 1) & 0x7F) /*0x1010349b*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 2) & 0x7F) << 7) /*0x101034c0*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 2 + 1) & 0x7F);
word_1077AD6E = v1; /*0x101034c2*/
word_1077AD70 = ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 4) & 0x7F) << 7) /*0x101034e6*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 4 + 1) & 0x7F);
word_1077AD72 = ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 6) & 0x7F) << 7) /*0x1010350c*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 6 + 1) & 0x7F);
word_1077AD74 = (*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 8 + 1) & 0x7F) /*0x1010352e*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1077AD68 + dword_1077AC70 + 8) & 0x7F) << 7);
dword_1077AD78 = *(_DWORD *)dword_1077AD68 + dword_1077AC70 + 8 + 2; /*0x1010353b*/
if ( (unsigned __int16)word_1077AD72 >= v1 ) /*0x10103540*/
word_1077AD72 = v1 - 1; /*0x10103543*/
}
else
{
dword_1077AD78 = 0; /*0x10103467*/
}
}
v16 = (unsigned __int16)word_1077AD6E; /*0x1010355b*/
if ( dword_1077AC6C <= (unsigned int)(unsigned __int16)word_1077AD6E ) /*0x1010355f*/
{
dword_1077ACFC = 0; /*0x1010364d*/
dword_1077AD00 = 0; /*0x10103653*/
dword_1077AD04 = 0; /*0x10103659*/
v10 = dword_1077A234; /*0x1010365f*/
}
else
{
v2 = (unsigned __int16)word_1077AD72; /*0x10103565*/
v3 = (unsigned __int16)word_1077AD70; /*0x1010356c*/
v4 = (unsigned __int16)word_1077AD72 - (unsigned __int16)word_1077AD70; /*0x10103575*/
v5 = v4 - (unsigned __int16)word_1077AD6E + dword_1077AC6C + 1; /*0x1010357b*/
v6 = v4 + 1; /*0x10103581*/
if ( v5 <= 0 ) /*0x10103584*/
{
v7 = 0; /*0x1010359d*/
}
else if ( v6 <= 0 ) /*0x10103588*/
{
v7 = (unsigned __int16)word_1077AD72 /*0x10103599*/
- (unsigned __int16)word_1077AD70
- (unsigned __int16)word_1077AD6E
+ dword_1077AC6C
+ 1;
}
else
{
v7 = sub_10102A00(a1: v4 + 1, a2: v5); /*0x10103593*/
}
dword_1077ACFC = v7; /*0x101035a1*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x101035ba*/
v9 = 0; /*0x101035c3*/
else
v9 = v2 - v8 + 1; /*0x101035c0*/
dword_1077AD00 = v9; /*0x101035cd*/
if ( dword_1077A230 < v3 ) /*0x101035d3*/
{
v10 = dword_1077A230; /*0x101035d5*/
dword_1077A234 = dword_1077A230; /*0x101035d7*/
LABEL_21:
dword_1077AD04 = 0; /*0x101035dd*/
goto LABEL_31; /*0x101035e7*/
}
if ( dword_1077AC6C - dword_1077A230 >= v16 - v2 ) /*0x101035fb*/
{
v11 = dword_1077A230 - v3; /*0x10103611*/
v12 = sub_10102A00(a1: v7, a2: dword_1077A230 - v3); /*0x10103615*/
v10 = v3 + v12; /*0x1010361a*/
v14 = v11 - v12 * v13; /*0x10103622*/
dword_1077A234 = v3 + v12; /*0x10103626*/
if ( v9 != 0 && v10 >= v9 ) /*0x10103630*/
{
v14 += v9 - v10; /*0x10103634*/
dword_1077ACFC = ++v13; /*0x10103637*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x10103643*/
goto LABEL_21; /*0x10103643*/
dword_1077AD04 = v14; /*0x10103645*/
}
else
{
v10 = dword_1077A230 + v16 - dword_1077AC6C; /*0x10103607*/
dword_1077A234 = v10; /*0x10103609*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x1010366f*/
dword_1077A234 = v16 - 1; /*0x10103672*/
return 0; /*0x1010366b*/
}
