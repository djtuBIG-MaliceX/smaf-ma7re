// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10118F50
// address: 0x10118f50
// end: 0x10119147
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10118F50@<eax>(__int16 a1@<ax>, int a2@<edx>, char a3@<cl>, _BYTE *a4, int a5, int a6)
{
int v6; // edx
char v8; // al
int v9; // esi
int v10; // edx
bool v11; // zf
unsigned __int8 v12; // bl
int v13; // edi
int v14; // eax
char v15; // al
int v16; // ecx
int v17; // [esp+Ch] [ebp-8h]
unsigned __int16 v18; // [esp+10h] [ebp-4h]

switch ( a5 )
{
case 11:
sub_1017F060(a1: a4, a2: a1); /*0x10119131*/
return dword_104CA1F0[a5]; /*0x10119139*/
case 12:
v8 = a1 & 0x7F; /*0x10118fb8*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x10118fba*/
v10 = 26 * a6 + a2; /*0x10118fc1*/
*(_BYTE *)(v9 + 4) = v8; /*0x10118fc3*/
*(_BYTE *)(v10 + 11) = v8; /*0x10118fc6*/
v11 = *(_WORD *)v9 == 30982; /*0x10118fcc*/
v17 = v10; /*0x10118fd0*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x10118fd4*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x10118fde*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x10118fe5*/
{
a4[2835] = 1; /*0x10118fe9*/
a4[16 * a6 + 1313] = 1; /*0x10118fef*/
}
}
else if ( a4[2835] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x10119001*/
{
a4[16 * a6 + 1313] = 0; /*0x10119003*/
}
v12 = a4[16 * a6 + 1308]; /*0x1011900d*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2836]; /*0x1011902c*/
v18 = *(_WORD *)v9; /*0x10119034*/
v14 = sub_100B09C0(a1: v12, a2: v13, a3: *(_WORD *)v9); /*0x10119038*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x101190fa*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x101190fd*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x1011910c*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2832] != 1 ) /*0x10119075*/
goto LABEL_30; /*0x10119075*/
v15 = v12 - 127; /*0x1011907a*/
break; /*0x1011907c*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x1011908a*/
{
v15 = 6; /*0x1011908c*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2832] != 1 ) /*0x101190a5*/
goto LABEL_26; /*0x101190a5*/
v15 = *(_BYTE *)v9 + 1; /*0x101190a9*/
}
break; /*0x1011908e*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2831] == 1 ) /*0x101190c2*/
v15 = *(_BYTE *)v9 + 1; /*0x101190c6*/
else
LABEL_26:
v15 = 0; /*0x101190ca*/
break; /*0x101190c8*/
case '}':
if ( v12 < 0xAu && a4[2831] == 1 ) /*0x101190de*/
v15 = v12 - 127; /*0x101190e3*/
else
LABEL_30:
v15 = 0x80; /*0x101190e7*/
break; /*0x101190e5*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x101190f8*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x10119115*/
return 1; /*0x10118f99*/
case 14:
v6 = 26 * a6 + a2; /*0x10118f89*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x10118f8e*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x10118f9a*/
return 2; /*0x10118fa9*/
default:
return dword_104CA1F0[a5]; /*0x10118f6f*/
}
}
