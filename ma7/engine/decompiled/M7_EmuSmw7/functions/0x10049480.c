// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10049480
// address: 0x10049480
// end: 0x1004968a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10049480(int a1, int a2, int a3, unsigned int a4)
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

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x10049493*/
v6 = 16 * a3 + a1 + 1304; /*0x1004949b*/
v15 = v6; /*0x100494aa*/
*(_BYTE *)(v6 + 4) = a4; /*0x100494ae*/
*(_WORD *)(v6 + 2) = v5; /*0x100494b1*/
v16 = 0; /*0x100494b5*/
if ( v5 == 30982 && a4 == 124 ) /*0x100494be*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x100494c3*/
{
*(_BYTE *)(a1 + 2835) = 1; /*0x100494c7*/
v16 = 1; /*0x100494cd*/
*(_BYTE *)(v6 + 9) = 1; /*0x100494d1*/
}
}
else if ( *(_BYTE *)(a1 + 2835) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x100494e3*/
{
v16 = 1; /*0x100494e5*/
*(_BYTE *)(v6 + 9) = 0; /*0x100494ea*/
}
if ( a2 >= 0 ) /*0x100494f1*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2836; /*0x10049514*/
v8 = sub_100B09C0(a1: v5); /*0x1004951c*/
if ( v8 >= 0 ) /*0x10049528*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x100495fb*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x10049603*/
}
else
{
switch ( v5 >> 8 ) /*0x1004953f*/
{
case 'x': /*0x1004953f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2832) != 1) ) /*0x1004955c*/
v9 = 128; /*0x1004955e*/
v10 = 0; /*0x10049563*/
break; /*0x10049565*/
case 'y': /*0x1004953f*/
v10 = a4; /*0x10049570*/
if ( v5 == 30982 && a4 == 124 ) /*0x10049579*/
{
v9 = 6; /*0x1004957b*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2832) == 1 ) /*0x10049599*/
{
v9 = (unsigned __int8)v5 + 1; /*0x1004959b*/
}
else
{
v9 = 0; /*0x1004959e*/
}
break; /*0x10049580*/
case '|': /*0x1004953f*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2831) != 1 ) /*0x100495b4*/
goto LABEL_25; /*0x100495b4*/
v10 = a4; /*0x100495b6*/
v9 = (unsigned __int8)v5 + 1; /*0x100495ba*/
break; /*0x100495bd*/
case '}': /*0x1004953f*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2831) != 1) ) /*0x100495dd*/
v9 = 128; /*0x100495df*/
v10 = 0; /*0x100495e4*/
break; /*0x100495e6*/
default:
if ( a3 == 9 ) /*0x100495ed*/
{
v9 = 128; /*0x100495ef*/
v10 = 0; /*0x100495f4*/
}
else
{
LABEL_25:
v10 = a4; /*0x100495bf*/
v9 = 0; /*0x100495c3*/
}
break; /*0x100495f6*/
}
}
v11 = *(_BYTE *)(a1 + 1820); /*0x10049607*/
*(_BYTE *)(a1 + 1820) = v11 + 1; /*0x10049616*/
v6 = a1 + 20 * v11 + 1824; /*0x10049623*/
*(_DWORD *)(v6 + 4) = a2; /*0x1004962a*/
*(_DWORD *)(v6 + 12) = v9; /*0x1004962d*/
*(_DWORD *)(v6 + 16) = v10; /*0x10049630*/
*(_DWORD *)v6 = 2; /*0x10049633*/
*(_DWORD *)(v6 + 8) = a3; /*0x10049639*/
LOBYTE(v6) = v16; /*0x1004963f*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x1004964a*/
if ( v16 == 1 ) /*0x1004964e*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x10049654*/
v13 = *(_BYTE *)(a1 + 1820); /*0x10049658*/
v6 = a1 + 20 * v13 + 1824; /*0x10049664*/
*(_BYTE *)(a1 + 1820) = v13 + 1; /*0x1004966d*/
*(_DWORD *)v6 = 39; /*0x10049673*/
*(_DWORD *)(v6 + 4) = 0; /*0x10049679*/
*(_DWORD *)(v6 + 8) = a3; /*0x1004967c*/
*(_DWORD *)(v6 + 12) = v12; /*0x1004967f*/
*(_DWORD *)(v6 + 16) = 0; /*0x10049682*/
}
}
return v6; /*0x10049685*/
}
