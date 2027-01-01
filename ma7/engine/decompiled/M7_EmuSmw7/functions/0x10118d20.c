// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10118D20
// address: 0x10118d20
// end: 0x10118f2a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10118D20(int a1, int a2, int a3, unsigned int a4)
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

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x10118d33*/
v6 = 16 * a3 + a1 + 1304; /*0x10118d3b*/
v15 = v6; /*0x10118d4a*/
*(_BYTE *)(v6 + 4) = a4; /*0x10118d4e*/
*(_WORD *)(v6 + 2) = v5; /*0x10118d51*/
v16 = 0; /*0x10118d55*/
if ( v5 == 30982 && a4 == 124 ) /*0x10118d5e*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x10118d63*/
{
*(_BYTE *)(a1 + 2835) = 1; /*0x10118d67*/
v16 = 1; /*0x10118d6d*/
*(_BYTE *)(v6 + 9) = 1; /*0x10118d71*/
}
}
else if ( *(_BYTE *)(a1 + 2835) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x10118d83*/
{
v16 = 1; /*0x10118d85*/
*(_BYTE *)(v6 + 9) = 0; /*0x10118d8a*/
}
if ( a2 >= 0 ) /*0x10118d91*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2836; /*0x10118db4*/
v8 = sub_100B09C0(a1: a4, a2: v7, a3: v5); /*0x10118dbc*/
if ( v8 >= 0 ) /*0x10118dc8*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x10118e9b*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x10118ea3*/
}
else
{
switch ( v5 >> 8 ) /*0x10118ddf*/
{
case 'x': /*0x10118ddf*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2832) != 1) ) /*0x10118dfc*/
v9 = 128; /*0x10118dfe*/
v10 = 0; /*0x10118e03*/
break; /*0x10118e05*/
case 'y': /*0x10118ddf*/
v10 = a4; /*0x10118e10*/
if ( v5 == 30982 && a4 == 124 ) /*0x10118e19*/
{
v9 = 6; /*0x10118e1b*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2832) == 1 ) /*0x10118e39*/
{
v9 = (unsigned __int8)v5 + 1; /*0x10118e3b*/
}
else
{
v9 = 0; /*0x10118e3e*/
}
break; /*0x10118e20*/
case '|': /*0x10118ddf*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2831) != 1 ) /*0x10118e54*/
goto LABEL_25; /*0x10118e54*/
v10 = a4; /*0x10118e56*/
v9 = (unsigned __int8)v5 + 1; /*0x10118e5a*/
break; /*0x10118e5d*/
case '}': /*0x10118ddf*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2831) != 1) ) /*0x10118e7d*/
v9 = 128; /*0x10118e7f*/
v10 = 0; /*0x10118e84*/
break; /*0x10118e86*/
default:
if ( a3 == 9 ) /*0x10118e8d*/
{
v9 = 128; /*0x10118e8f*/
v10 = 0; /*0x10118e94*/
}
else
{
LABEL_25:
v10 = a4; /*0x10118e5f*/
v9 = 0; /*0x10118e63*/
}
break; /*0x10118e96*/
}
}
v11 = *(_BYTE *)(a1 + 1820); /*0x10118ea7*/
*(_BYTE *)(a1 + 1820) = v11 + 1; /*0x10118eb6*/
v6 = a1 + 20 * v11 + 1824; /*0x10118ec3*/
*(_DWORD *)(v6 + 4) = a2; /*0x10118eca*/
*(_DWORD *)(v6 + 12) = v9; /*0x10118ecd*/
*(_DWORD *)(v6 + 16) = v10; /*0x10118ed0*/
*(_DWORD *)v6 = 2; /*0x10118ed3*/
*(_DWORD *)(v6 + 8) = a3; /*0x10118ed9*/
LOBYTE(v6) = v16; /*0x10118edf*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x10118eea*/
if ( v16 == 1 ) /*0x10118eee*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x10118ef4*/
v13 = *(_BYTE *)(a1 + 1820); /*0x10118ef8*/
v6 = a1 + 20 * v13 + 1824; /*0x10118f04*/
*(_BYTE *)(a1 + 1820) = v13 + 1; /*0x10118f0d*/
*(_DWORD *)v6 = 39; /*0x10118f13*/
*(_DWORD *)(v6 + 4) = 0; /*0x10118f19*/
*(_DWORD *)(v6 + 8) = a3; /*0x10118f1c*/
*(_DWORD *)(v6 + 12) = v12; /*0x10118f1f*/
*(_DWORD *)(v6 + 16) = 0; /*0x10118f22*/
}
}
return v6; /*0x10118f25*/
}
