// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200880
// address: 0x10200880
// end: 0x10200953
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200880(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x10200895*/
return -2; /*0x1020094c*/
v2 = dword_10A6FB48; /*0x1020089b*/
v3 = *(_DWORD *)(dword_10A6FB48 + 24); /*0x102008a0*/
v4 = 1 << a1; /*0x102008a9*/
if ( (v3 & (1 << a1)) != 0 ) /*0x102008ad*/
return -3; /*0x102008b6*/
if ( a1 == 0 ) /*0x102008b9*/
{
if ( (v3 & 0x1E) != 0 ) /*0x102008be*/
return -3; /*0x102008be*/
if ( a2 == 1 ) /*0x102008c3*/
{
if ( *(_BYTE *)(dword_10A6FB48 + 5167) != 0 || *(_BYTE *)(dword_10A6FB48 + 5168) != 0 ) /*0x102008d7*/
return -3; /*0x102008d7*/
v6 = *(_BYTE *)(dword_10A6FB48 + 5171) == 0; /*0x102008df*/
goto LABEL_18; /*0x102008e1*/
}
LABEL_24:
*(_DWORD *)(dword_10A6FB48 + 24) = v4 | v3; /*0x10200942*/
return 0; /*0x1020094b*/
}
if ( a1 > 4 ) /*0x102008e6*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_10A6FB48 + 5172) == 1 ) /*0x1020093c*/
return -3; /*0x1020093c*/
goto LABEL_24; /*0x1020093c*/
}
if ( (v3 & 1) != 0 ) /*0x102008eb*/
return -3; /*0x102008eb*/
if ( a2 != 1 ) /*0x102008f0*/
goto LABEL_24; /*0x102008f0*/
if ( *(_BYTE *)(dword_10A6FB48 + 5167) != 0 /*0x1020090e*/
|| *(_BYTE *)(dword_10A6FB48 + 5168) != 0
|| *(_BYTE *)(dword_10A6FB48 + 5171) != 0 )
{
return -3; /*0x1020090e*/
}
v6 = (v3 & 0x1E) == 0; /*0x10200910*/
LABEL_18:
if ( !v6 ) /*0x10200913*/
return -3; /*0x10200913*/
*(_BYTE *)(dword_10A6FB48 + 5172) = 1; /*0x10200918*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x1020091f*/
return 0; /*0x102008b5*/
}
