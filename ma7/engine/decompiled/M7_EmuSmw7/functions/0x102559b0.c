// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102559B0
// address: 0x102559b0
// end: 0x10255ba7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102559B0@<eax>(__int16 a1@<ax>, int a2@<edx>, __int16 a3@<cx>, _BYTE *a4, int a5, int a6)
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
sub_1017F060(result: a6, a2, a3, (int)a4, a5: a1); /*0x10255b91*/
return dword_107319B8[a5]; /*0x10255b99*/
case 12:
v8 = a1 & 0x7F; /*0x10255a18*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x10255a1a*/
v10 = 26 * a6 + a2; /*0x10255a21*/
*(_BYTE *)(v9 + 4) = v8; /*0x10255a23*/
*(_BYTE *)(v10 + 11) = v8; /*0x10255a26*/
v11 = *(_WORD *)v9 == 30982; /*0x10255a2c*/
v17 = v10; /*0x10255a30*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x10255a34*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x10255a3e*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x10255a45*/
{
a4[2835] = 1; /*0x10255a49*/
a4[16 * a6 + 1313] = 1; /*0x10255a4f*/
}
}
else if ( a4[2835] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x10255a61*/
{
a4[16 * a6 + 1313] = 0; /*0x10255a63*/
}
v12 = a4[16 * a6 + 1308]; /*0x10255a6d*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2836]; /*0x10255a8c*/
v18 = *(_WORD *)v9; /*0x10255a94*/
v14 = sub_100B09C0(a1: v12, a2: v13, a3: *(_WORD *)v9); /*0x10255a98*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x10255b5a*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x10255b5d*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x10255b6c*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2832] != 1 ) /*0x10255ad5*/
goto LABEL_30; /*0x10255ad5*/
v15 = v12 - 127; /*0x10255ada*/
break; /*0x10255adc*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x10255aea*/
{
v15 = 6; /*0x10255aec*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2832] != 1 ) /*0x10255b05*/
goto LABEL_26; /*0x10255b05*/
v15 = *(_BYTE *)v9 + 1; /*0x10255b09*/
}
break; /*0x10255aee*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2831] == 1 ) /*0x10255b22*/
v15 = *(_BYTE *)v9 + 1; /*0x10255b26*/
else
LABEL_26:
v15 = 0; /*0x10255b2a*/
break; /*0x10255b28*/
case '}':
if ( v12 < 0xAu && a4[2831] == 1 ) /*0x10255b3e*/
v15 = v12 - 127; /*0x10255b43*/
else
LABEL_30:
v15 = 0x80; /*0x10255b47*/
break; /*0x10255b45*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x10255b58*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x10255b75*/
return 1; /*0x102559f9*/
case 14:
v6 = 26 * a6 + a2; /*0x102559e9*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x102559ee*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x102559fa*/
return 2; /*0x10255a09*/
default:
return dword_107319B8[a5]; /*0x102559cf*/
}
}
