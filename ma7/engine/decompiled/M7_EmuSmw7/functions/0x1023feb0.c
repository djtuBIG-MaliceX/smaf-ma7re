// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023FEB0
// address: 0x1023feb0
// end: 0x1024012b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023FEB0()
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

v0 = sub_1023F7A0(a1: byte_107934F5, a2: (unsigned __int8)byte_107934F4, a3: &v16); /*0x1023fec7*/
if ( v0 < 0 ) /*0x1023fed3*/
{
dword_107934F0 = 0; /*0x1023ff22*/
dword_107935F8 = 0; /*0x1023ff28*/
}
else
{
dword_107934F0 = (*(_BYTE *)(*(_DWORD *)dword_107935E8 + v0 + 13) & 0x7F) /*0x1023ff0f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_107934F0 != 0 ) /*0x1023ff15*/
{
word_107935EC = (*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 1) & 0x7F) /*0x1023ff4b*/
+ ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 2) & 0x7F) << 7) /*0x1023ff70*/
+ (*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 2 + 1) & 0x7F);
word_107935EE = v1; /*0x1023ff72*/
word_107935F0 = ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 4) & 0x7F) << 7) /*0x1023ff96*/
+ (*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 4 + 1) & 0x7F);
word_107935F2 = ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 6) & 0x7F) << 7) /*0x1023ffbc*/
+ (*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 6 + 1) & 0x7F);
word_107935F4 = (*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 8 + 1) & 0x7F) /*0x1023ffde*/
+ ((*(_BYTE *)(*(_DWORD *)dword_107935E8 + dword_107934F0 + 8) & 0x7F) << 7);
dword_107935F8 = *(_DWORD *)dword_107935E8 + dword_107934F0 + 8 + 2; /*0x1023ffeb*/
if ( (unsigned __int16)word_107935F2 >= v1 ) /*0x1023fff0*/
word_107935F2 = v1 - 1; /*0x1023fff3*/
}
else
{
dword_107935F8 = 0; /*0x1023ff17*/
}
}
v16 = (unsigned __int16)word_107935EE; /*0x1024000b*/
if ( dword_107934EC <= (unsigned int)(unsigned __int16)word_107935EE ) /*0x1024000f*/
{
dword_1079357C = 0; /*0x102400fd*/
dword_10793580 = 0; /*0x10240103*/
dword_10793584 = 0; /*0x10240109*/
v10 = dword_10792AB4; /*0x1024010f*/
}
else
{
v2 = (unsigned __int16)word_107935F2; /*0x10240015*/
v3 = (unsigned __int16)word_107935F0; /*0x1024001c*/
v4 = (unsigned __int16)word_107935F2 - (unsigned __int16)word_107935F0; /*0x10240025*/
v5 = v4 - (unsigned __int16)word_107935EE + dword_107934EC + 1; /*0x1024002b*/
v6 = v4 + 1; /*0x10240031*/
if ( v5 <= 0 ) /*0x10240034*/
{
v7 = 0; /*0x1024004d*/
}
else if ( v6 <= 0 ) /*0x10240038*/
{
v7 = (unsigned __int16)word_107935F2 /*0x10240049*/
- (unsigned __int16)word_107935F0
- (unsigned __int16)word_107935EE
+ dword_107934EC
+ 1;
}
else
{
v7 = sub_1023F470(a1: v4 + 1, a2: v5); /*0x10240043*/
}
dword_1079357C = v7; /*0x10240051*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x1024006a*/
v9 = 0; /*0x10240073*/
else
v9 = v2 - v8 + 1; /*0x10240070*/
dword_10793580 = v9; /*0x1024007d*/
if ( dword_10792AB0 < v3 ) /*0x10240083*/
{
v10 = dword_10792AB0; /*0x10240085*/
dword_10792AB4 = dword_10792AB0; /*0x10240087*/
LABEL_21:
dword_10793584 = 0; /*0x1024008d*/
goto LABEL_31; /*0x10240097*/
}
if ( dword_107934EC - dword_10792AB0 >= v16 - v2 ) /*0x102400ab*/
{
v11 = dword_10792AB0 - v3; /*0x102400c1*/
v12 = sub_1023F470(a1: v7, a2: dword_10792AB0 - v3); /*0x102400c5*/
v10 = v3 + v12; /*0x102400ca*/
v14 = v11 - v12 * v13; /*0x102400d2*/
dword_10792AB4 = v3 + v12; /*0x102400d6*/
if ( v9 != 0 && v10 >= v9 ) /*0x102400e0*/
{
v14 += v9 - v10; /*0x102400e4*/
dword_1079357C = ++v13; /*0x102400e7*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x102400f3*/
goto LABEL_21; /*0x102400f3*/
dword_10793584 = v14; /*0x102400f5*/
}
else
{
v10 = dword_10792AB0 + v16 - dword_107934EC; /*0x102400b7*/
dword_10792AB4 = v10; /*0x102400b9*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x1024011f*/
dword_10792AB4 = v16 - 1; /*0x10240122*/
return 0; /*0x1024011b*/
}
