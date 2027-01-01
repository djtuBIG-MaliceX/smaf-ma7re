// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A58A0
// address: 0x100a58a0
// end: 0x100a5951
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A58A0(int a1, int a2, int a3, int a4)
{
int v4; // ecx
_BYTE *v6; // esi

if ( a1 == 0 ) /*0x100a58a6*/
return -2; /*0x100a58a6*/
v4 = *(_DWORD *)(a1 + 4); /*0x100a58a8*/
if ( v4 == 0 || a4 == 0 ) /*0x100a58b5*/
return -2; /*0x100a58bc*/
if ( a2 == 5 ) /*0x100a58c5*/
{
*(_DWORD *)a4 = *(_DWORD *)(v4 + 32) * *(_DWORD *)(v4 + 52); /*0x100a594b*/
return 0; /*0x100a594d*/
}
else if ( a2 == 10 ) /*0x100a58ca*/
{
v6 = *(_BYTE **)(a4 + 4); /*0x100a58e8*/
if ( v6 != nullptr && *(_DWORD *)(a4 + 8) != 0 ) /*0x100a58f4*/
{
if ( *(_BYTE *)(a4 + 2) != 67 ) /*0x100a58fc*/
goto LABEL_18; /*0x100a58fc*/
if ( *(_BYTE *)(a4 + 3) == 48 ) /*0x100a5902*/
{
*v6 = *(_BYTE *)(v4 + 12); /*0x100a5907*/
*(_DWORD *)(a4 + 12) = 1; /*0x100a5909*/
return 0; /*0x100a5913*/
}
if ( *(_BYTE *)(a4 + 3) == 49 ) /*0x100a591d*/
{
*v6 = *(_BYTE *)(v4 + 16); /*0x100a5922*/
*(_DWORD *)(a4 + 12) = 1; /*0x100a5924*/
return 0; /*0x100a592b*/
}
else
{
LABEL_18:
*(_DWORD *)(a4 + 12) = 0; /*0x100a592f*/
return -21; /*0x100a5936*/
}
}
else
{
return -2; /*0x100a593d*/
}
}
else if ( a2 == 43 && *(_DWORD *)v4 == 1 ) /*0x100a58d9*/
{
*(_DWORD *)a4 = *(_DWORD *)(v4 + 32) * *(_DWORD *)(v4 + 48); /*0x100a58e2*/
return 0; /*0x100a58e4*/
}
else
{
return -1; /*0x100a58d1*/
}
}
