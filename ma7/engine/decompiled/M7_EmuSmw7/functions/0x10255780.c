// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10255780
// address: 0x10255780
// end: 0x1025598a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10255780(int a1, int a2, int a3, unsigned int a4)
{
unsigned int v5; // ebp
int v6; // eax
int v7; // edi
int v8; // eax
int v9; // edx
unsigned int v10; // edi
unsigned __int8 v11; // cl
int v12; // edx
unsigned __int8 v13; // cl
int v15; // [esp+Ch] [ebp-4h]
char v16; // [esp+14h] [ebp+4h]

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x10255793*/
v6 = 16 * a3 + a1 + 1304; /*0x1025579b*/
v15 = v6; /*0x102557aa*/
*(_BYTE *)(v6 + 4) = a4; /*0x102557ae*/
*(_WORD *)(v6 + 2) = v5; /*0x102557b1*/
v16 = 0; /*0x102557b5*/
if ( v5 == 30982 && a4 == 124 ) /*0x102557be*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x102557c3*/
{
*(_BYTE *)(a1 + 2835) = 1; /*0x102557c7*/
v16 = 1; /*0x102557cd*/
*(_BYTE *)(v6 + 9) = 1; /*0x102557d1*/
}
}
else if ( *(_BYTE *)(a1 + 2835) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x102557e3*/
{
v16 = 1; /*0x102557e5*/
*(_BYTE *)(v6 + 9) = 0; /*0x102557ea*/
}
if ( a2 >= 0 ) /*0x102557f1*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2836; /*0x10255814*/
v8 = sub_100B09C0(a1: a4, a2: v7, a3: v5); /*0x1025581c*/
if ( v8 >= 0 ) /*0x10255828*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x102558fb*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x10255903*/
}
else
{
switch ( v5 >> 8 ) /*0x1025583f*/
{
case 'x': /*0x1025583f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2832) != 1) ) /*0x1025585c*/
v9 = 128; /*0x1025585e*/
v10 = 0; /*0x10255863*/
break; /*0x10255865*/
case 'y': /*0x1025583f*/
v10 = a4; /*0x10255870*/
if ( v5 == 30982 && a4 == 124 ) /*0x10255879*/
{
v9 = 6; /*0x1025587b*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2832) == 1 ) /*0x10255899*/
{
v9 = (unsigned __int8)v5 + 1; /*0x1025589b*/
}
else
{
v9 = 0; /*0x1025589e*/
}
break; /*0x10255880*/
case '|': /*0x1025583f*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2831) != 1 ) /*0x102558b4*/
goto LABEL_25; /*0x102558b4*/
v10 = a4; /*0x102558b6*/
v9 = (unsigned __int8)v5 + 1; /*0x102558ba*/
break; /*0x102558bd*/
case '}': /*0x1025583f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2831) != 1) ) /*0x102558dd*/
v9 = 128; /*0x102558df*/
v10 = 0; /*0x102558e4*/
break; /*0x102558e6*/
default:
if ( a3 == 9 ) /*0x102558ed*/
{
v9 = 128; /*0x102558ef*/
v10 = 0; /*0x102558f4*/
}
else
{
LABEL_25:
v10 = a4; /*0x102558bf*/
v9 = 0; /*0x102558c3*/
}
break; /*0x102558f6*/
}
}
v11 = *(_BYTE *)(a1 + 1820); /*0x10255907*/
*(_BYTE *)(a1 + 1820) = v11 + 1; /*0x10255916*/
v6 = a1 + 20 * v11 + 1824; /*0x10255923*/
*(_DWORD *)(v6 + 4) = a2; /*0x1025592a*/
*(_DWORD *)(v6 + 12) = v9; /*0x1025592d*/
*(_DWORD *)(v6 + 16) = v10; /*0x10255930*/
*(_DWORD *)v6 = 2; /*0x10255933*/
*(_DWORD *)(v6 + 8) = a3; /*0x10255939*/
LOBYTE(v6) = v16; /*0x1025593f*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x1025594a*/
if ( v16 == 1 ) /*0x1025594e*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x10255954*/
v13 = *(_BYTE *)(a1 + 1820); /*0x10255958*/
v6 = a1 + 20 * v13 + 1824; /*0x10255964*/
*(_BYTE *)(a1 + 1820) = v13 + 1; /*0x1025596d*/
*(_DWORD *)v6 = 39; /*0x10255973*/
*(_DWORD *)(v6 + 4) = 0; /*0x10255979*/
*(_DWORD *)(v6 + 8) = a3; /*0x1025597c*/
*(_DWORD *)(v6 + 12) = v12; /*0x1025597f*/
*(_DWORD *)(v6 + 16) = 0; /*0x10255982*/
}
}
return v6; /*0x10255985*/
}
