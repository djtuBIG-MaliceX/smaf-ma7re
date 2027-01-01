// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B1A80
// address: 0x100b1a80
// end: 0x100b1c77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B1A80@<eax>(__int16 a1@<ax>, int a2@<edx>, char a3@<cl>, _BYTE *a4, int a5, int a6)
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
sub_1017F060(a1: a4, a2: a1); /*0x100b1c61*/
return dword_103FD628[a5]; /*0x100b1c69*/
case 12:
v8 = a1 & 0x7F; /*0x100b1ae8*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x100b1aea*/
v10 = 26 * a6 + a2; /*0x100b1af1*/
*(_BYTE *)(v9 + 4) = v8; /*0x100b1af3*/
*(_BYTE *)(v10 + 11) = v8; /*0x100b1af6*/
v11 = *(_WORD *)v9 == 30982; /*0x100b1afc*/
v17 = v10; /*0x100b1b00*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x100b1b04*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x100b1b0e*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x100b1b15*/
{
a4[2835] = 1; /*0x100b1b19*/
a4[16 * a6 + 1313] = 1; /*0x100b1b1f*/
}
}
else if ( a4[2835] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x100b1b31*/
{
a4[16 * a6 + 1313] = 0; /*0x100b1b33*/
}
v12 = a4[16 * a6 + 1308]; /*0x100b1b3d*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2836]; /*0x100b1b5c*/
v18 = *(_WORD *)v9; /*0x100b1b64*/
v14 = sub_100B09C0(a1: v12, a2: v13, a3: *(_WORD *)v9); /*0x100b1b68*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x100b1c2a*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x100b1c2d*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x100b1c3c*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2832] != 1 ) /*0x100b1ba5*/
goto LABEL_30; /*0x100b1ba5*/
v15 = v12 - 127; /*0x100b1baa*/
break; /*0x100b1bac*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x100b1bba*/
{
v15 = 6; /*0x100b1bbc*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2832] != 1 ) /*0x100b1bd5*/
goto LABEL_26; /*0x100b1bd5*/
v15 = *(_BYTE *)v9 + 1; /*0x100b1bd9*/
}
break; /*0x100b1bbe*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2831] == 1 ) /*0x100b1bf2*/
v15 = *(_BYTE *)v9 + 1; /*0x100b1bf6*/
else
LABEL_26:
v15 = 0; /*0x100b1bfa*/
break; /*0x100b1bf8*/
case '}':
if ( v12 < 0xAu && a4[2831] == 1 ) /*0x100b1c0e*/
v15 = v12 - 127; /*0x100b1c13*/
else
LABEL_30:
v15 = 0x80; /*0x100b1c17*/
break; /*0x100b1c15*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x100b1c28*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x100b1c45*/
return 1; /*0x100b1ac9*/
case 14:
v6 = 26 * a6 + a2; /*0x100b1ab9*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x100b1abe*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x100b1aca*/
return 2; /*0x100b1ad9*/
default:
return dword_103FD628[a5]; /*0x100b1a9f*/
}
}
