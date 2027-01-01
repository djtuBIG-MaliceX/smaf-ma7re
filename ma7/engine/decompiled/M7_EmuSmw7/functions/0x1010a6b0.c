// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A6B0
// address: 0x1010a6b0
// end: 0x1010a79a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A6B0(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x1010a6b6*/
return -2; /*0x1010a6bd*/
v5 = *(_DWORD *)(a1 + 4); /*0x1010a6bf*/
if ( v5 == 0 ) /*0x1010a6c4*/
return -2; /*0x1010a6c4*/
if ( a2 != 10 ) /*0x1010a6d1*/
{
if ( a2 == 80 ) /*0x1010a6d6*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x1010a6df*/
return -1; /*0x1010a6e1*/
a1 = 0; /*0x1010a6e8*/
if ( (int)(*(&funcs_1010A6FE + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x1010a70a*/
{
*(_DWORD *)a4 = a1; /*0x1010a71e*/
return 0; /*0x1010a720*/
}
else
{
result = 0; /*0x1010a710*/
*(_DWORD *)a4 = 0; /*0x1010a712*/
}
return result; /*0x1010a6e7*/
}
return -2; /*0x1010a793*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x1010a72c*/
return -1; /*0x1010a732*/
v6 = a4; /*0x1010a733*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x1010a73c*/
return -2; /*0x1010a73c*/
v7 = *(_DWORD *)(a4 + 8); /*0x1010a73e*/
if ( v7 == 0 ) /*0x1010a743*/
return -2; /*0x1010a743*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x1010a756*/
return -21; /*0x1010a792*/
if ( v7 < 4 ) /*0x1010a75b*/
return -2; /*0x1010a75b*/
*(_DWORD *)(a4 + 12) = 4; /*0x1010a75d*/
v8 = 0; /*0x1010a764*/
do /*0x1010a785*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x1010a77c*/
++v8; /*0x1010a782*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x1010a785*/
return 0; /*0x1010a6bd*/
}
