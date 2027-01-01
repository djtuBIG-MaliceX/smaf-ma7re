// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100496B0
// address: 0x100496b0
// end: 0x100498a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100496B0@<eax>(__int16 a1@<ax>, int a2@<edx>, char a3@<cl>, _BYTE *a4, int a5, int a6)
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
sub_1017F060(a1: a4, a2: a1); /*0x10049891*/
return dword_10330A58[a5]; /*0x10049899*/
case 12:
v8 = a1 & 0x7F; /*0x10049718*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x1004971a*/
v10 = 26 * a6 + a2; /*0x10049721*/
*(_BYTE *)(v9 + 4) = v8; /*0x10049723*/
*(_BYTE *)(v10 + 11) = v8; /*0x10049726*/
v11 = *(_WORD *)v9 == 30982; /*0x1004972c*/
v17 = v10; /*0x10049730*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x10049734*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x1004973e*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x10049745*/
{
a4[2835] = 1; /*0x10049749*/
a4[16 * a6 + 1313] = 1; /*0x1004974f*/
}
}
else if ( a4[2835] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x10049761*/
{
a4[16 * a6 + 1313] = 0; /*0x10049763*/
}
v12 = a4[16 * a6 + 1308]; /*0x1004976d*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2836]; /*0x1004978c*/
v18 = *(_WORD *)v9; /*0x10049794*/
v14 = sub_100B09C0(a1: *(_WORD *)v9); /*0x10049798*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x1004985a*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x1004985d*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x1004986c*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2832] != 1 ) /*0x100497d5*/
goto LABEL_30; /*0x100497d5*/
v15 = v12 - 127; /*0x100497da*/
break; /*0x100497dc*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x100497ea*/
{
v15 = 6; /*0x100497ec*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2832] != 1 ) /*0x10049805*/
goto LABEL_26; /*0x10049805*/
v15 = *(_BYTE *)v9 + 1; /*0x10049809*/
}
break; /*0x100497ee*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2831] == 1 ) /*0x10049822*/
v15 = *(_BYTE *)v9 + 1; /*0x10049826*/
else
LABEL_26:
v15 = 0; /*0x1004982a*/
break; /*0x10049828*/
case '}':
if ( v12 < 0xAu && a4[2831] == 1 ) /*0x1004983e*/
v15 = v12 - 127; /*0x10049843*/
else
LABEL_30:
v15 = 0x80; /*0x10049847*/
break; /*0x10049845*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x10049858*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x10049875*/
return 1; /*0x100496f9*/
case 14:
v6 = 26 * a6 + a2; /*0x100496e9*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x100496ee*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x100496fa*/
return 2; /*0x10049709*/
default:
return dword_10330A58[a5]; /*0x100496cf*/
}
}
