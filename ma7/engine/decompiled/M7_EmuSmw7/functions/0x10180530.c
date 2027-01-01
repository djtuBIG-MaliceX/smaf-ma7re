// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180530
// address: 0x10180530
// end: 0x10180727
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10180530@<eax>(__int16 a1@<ax>, int a2@<edx>, __int16 a3@<cx>, _BYTE *a4, int a5, int a6)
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
sub_1017F060(result: a6, a2, a3, (int)a4, a5: a1); /*0x10180711*/
return dword_10596DB8[a5]; /*0x10180719*/
case 12:
v8 = a1 & 0x7F; /*0x10180598*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x1018059a*/
v10 = 26 * a6 + a2; /*0x101805a1*/
*(_BYTE *)(v9 + 4) = v8; /*0x101805a3*/
*(_BYTE *)(v10 + 11) = v8; /*0x101805a6*/
v11 = *(_WORD *)v9 == 30982; /*0x101805ac*/
v17 = v10; /*0x101805b0*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x101805b4*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x101805be*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x101805c5*/
{
a4[2835] = 1; /*0x101805c9*/
a4[16 * a6 + 1313] = 1; /*0x101805cf*/
}
}
else if ( a4[2835] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x101805e1*/
{
a4[16 * a6 + 1313] = 0; /*0x101805e3*/
}
v12 = a4[16 * a6 + 1308]; /*0x101805ed*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2836]; /*0x1018060c*/
v18 = *(_WORD *)v9; /*0x10180614*/
v14 = sub_100B09C0(a1: v12, a2: v13, a3: *(_WORD *)v9); /*0x10180618*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x101806da*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x101806dd*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x101806ec*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2832] != 1 ) /*0x10180655*/
goto LABEL_30; /*0x10180655*/
v15 = v12 - 127; /*0x1018065a*/
break; /*0x1018065c*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x1018066a*/
{
v15 = 6; /*0x1018066c*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2832] != 1 ) /*0x10180685*/
goto LABEL_26; /*0x10180685*/
v15 = *(_BYTE *)v9 + 1; /*0x10180689*/
}
break; /*0x1018066e*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2831] == 1 ) /*0x101806a2*/
v15 = *(_BYTE *)v9 + 1; /*0x101806a6*/
else
LABEL_26:
v15 = 0; /*0x101806aa*/
break; /*0x101806a8*/
case '}':
if ( v12 < 0xAu && a4[2831] == 1 ) /*0x101806be*/
v15 = v12 - 127; /*0x101806c3*/
else
LABEL_30:
v15 = 0x80; /*0x101806c7*/
break; /*0x101806c5*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x101806d8*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x101806f5*/
return 1; /*0x10180579*/
case 14:
v6 = 26 * a6 + a2; /*0x10180569*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x1018056e*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x1018057a*/
return 2; /*0x10180589*/
default:
return dword_10596DB8[a5]; /*0x1018054f*/
}
}
