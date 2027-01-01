// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B320
// address: 0x1003b320
// end: 0x1003b40a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B320(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x1003b326*/
return -2; /*0x1003b32d*/
v5 = *(_DWORD *)(a1 + 4); /*0x1003b32f*/
if ( v5 == 0 ) /*0x1003b334*/
return -2; /*0x1003b334*/
if ( a2 != 10 ) /*0x1003b341*/
{
if ( a2 == 80 ) /*0x1003b346*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x1003b34f*/
return -1; /*0x1003b351*/
a1 = 0; /*0x1003b358*/
if ( (int)(*(&funcs_1003B36E + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x1003b37a*/
{
*(_DWORD *)a4 = a1; /*0x1003b38e*/
return 0; /*0x1003b390*/
}
else
{
result = 0; /*0x1003b380*/
*(_DWORD *)a4 = 0; /*0x1003b382*/
}
return result; /*0x1003b357*/
}
return -2; /*0x1003b403*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x1003b39c*/
return -1; /*0x1003b3a2*/
v6 = a4; /*0x1003b3a3*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x1003b3ac*/
return -2; /*0x1003b3ac*/
v7 = *(_DWORD *)(a4 + 8); /*0x1003b3ae*/
if ( v7 == 0 ) /*0x1003b3b3*/
return -2; /*0x1003b3b3*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x1003b3c6*/
return -21; /*0x1003b402*/
if ( v7 < 4 ) /*0x1003b3cb*/
return -2; /*0x1003b3cb*/
*(_DWORD *)(a4 + 12) = 4; /*0x1003b3cd*/
v8 = 0; /*0x1003b3d4*/
do /*0x1003b3f5*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x1003b3ec*/
++v8; /*0x1003b3f2*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x1003b3f5*/
return 0; /*0x1003b32d*/
}
