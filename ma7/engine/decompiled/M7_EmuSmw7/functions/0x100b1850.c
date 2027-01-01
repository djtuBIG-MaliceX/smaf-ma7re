// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B1850
// address: 0x100b1850
// end: 0x100b1a5a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100B1850(int a1, int a2, int a3, unsigned int a4)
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

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x100b1863*/
v6 = 16 * a3 + a1 + 1304; /*0x100b186b*/
v15 = v6; /*0x100b187a*/
*(_BYTE *)(v6 + 4) = a4; /*0x100b187e*/
*(_WORD *)(v6 + 2) = v5; /*0x100b1881*/
v16 = 0; /*0x100b1885*/
if ( v5 == 30982 && a4 == 124 ) /*0x100b188e*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x100b1893*/
{
*(_BYTE *)(a1 + 2835) = 1; /*0x100b1897*/
v16 = 1; /*0x100b189d*/
*(_BYTE *)(v6 + 9) = 1; /*0x100b18a1*/
}
}
else if ( *(_BYTE *)(a1 + 2835) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x100b18b3*/
{
v16 = 1; /*0x100b18b5*/
*(_BYTE *)(v6 + 9) = 0; /*0x100b18ba*/
}
if ( a2 >= 0 ) /*0x100b18c1*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2836; /*0x100b18e4*/
v8 = sub_100B09C0(a1: a4, a2: v7, a3: v5); /*0x100b18ec*/
if ( v8 >= 0 ) /*0x100b18f8*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x100b19cb*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x100b19d3*/
}
else
{
switch ( v5 >> 8 ) /*0x100b190f*/
{
case 'x': /*0x100b190f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2832) != 1) ) /*0x100b192c*/
v9 = 128; /*0x100b192e*/
v10 = 0; /*0x100b1933*/
break; /*0x100b1935*/
case 'y': /*0x100b190f*/
v10 = a4; /*0x100b1940*/
if ( v5 == 30982 && a4 == 124 ) /*0x100b1949*/
{
v9 = 6; /*0x100b194b*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2832) == 1 ) /*0x100b1969*/
{
v9 = (unsigned __int8)v5 + 1; /*0x100b196b*/
}
else
{
v9 = 0; /*0x100b196e*/
}
break; /*0x100b1950*/
case '|': /*0x100b190f*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2831) != 1 ) /*0x100b1984*/
goto LABEL_25; /*0x100b1984*/
v10 = a4; /*0x100b1986*/
v9 = (unsigned __int8)v5 + 1; /*0x100b198a*/
break; /*0x100b198d*/
case '}': /*0x100b190f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2831) != 1) ) /*0x100b19ad*/
v9 = 128; /*0x100b19af*/
v10 = 0; /*0x100b19b4*/
break; /*0x100b19b6*/
default:
if ( a3 == 9 ) /*0x100b19bd*/
{
v9 = 128; /*0x100b19bf*/
v10 = 0; /*0x100b19c4*/
}
else
{
LABEL_25:
v10 = a4; /*0x100b198f*/
v9 = 0; /*0x100b1993*/
}
break; /*0x100b19c6*/
}
}
v11 = *(_BYTE *)(a1 + 1820); /*0x100b19d7*/
*(_BYTE *)(a1 + 1820) = v11 + 1; /*0x100b19e6*/
v6 = a1 + 20 * v11 + 1824; /*0x100b19f3*/
*(_DWORD *)(v6 + 4) = a2; /*0x100b19fa*/
*(_DWORD *)(v6 + 12) = v9; /*0x100b19fd*/
*(_DWORD *)(v6 + 16) = v10; /*0x100b1a00*/
*(_DWORD *)v6 = 2; /*0x100b1a03*/
*(_DWORD *)(v6 + 8) = a3; /*0x100b1a09*/
LOBYTE(v6) = v16; /*0x100b1a0f*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x100b1a1a*/
if ( v16 == 1 ) /*0x100b1a1e*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x100b1a24*/
v13 = *(_BYTE *)(a1 + 1820); /*0x100b1a28*/
v6 = a1 + 20 * v13 + 1824; /*0x100b1a34*/
*(_BYTE *)(a1 + 1820) = v13 + 1; /*0x100b1a3d*/
*(_DWORD *)v6 = 39; /*0x100b1a43*/
*(_DWORD *)(v6 + 4) = 0; /*0x100b1a49*/
*(_DWORD *)(v6 + 8) = a3; /*0x100b1a4c*/
*(_DWORD *)(v6 + 12) = v12; /*0x100b1a4f*/
*(_DWORD *)(v6 + 16) = 0; /*0x100b1a52*/
}
}
return v6; /*0x100b1a55*/
}
