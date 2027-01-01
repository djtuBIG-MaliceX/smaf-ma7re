// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3390
// address: 0x100a3390
// end: 0x100a347a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3390(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x100a3396*/
return -2; /*0x100a339d*/
v5 = *(_DWORD *)(a1 + 4); /*0x100a339f*/
if ( v5 == 0 ) /*0x100a33a4*/
return -2; /*0x100a33a4*/
if ( a2 != 10 ) /*0x100a33b1*/
{
if ( a2 == 80 ) /*0x100a33b6*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x100a33bf*/
return -1; /*0x100a33c1*/
a1 = 0; /*0x100a33c8*/
if ( (int)(*(&funcs_100A33DE + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x100a33ea*/
{
*(_DWORD *)a4 = a1; /*0x100a33fe*/
return 0; /*0x100a3400*/
}
else
{
result = 0; /*0x100a33f0*/
*(_DWORD *)a4 = 0; /*0x100a33f2*/
}
return result; /*0x100a33c7*/
}
return -2; /*0x100a3473*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x100a340c*/
return -1; /*0x100a3412*/
v6 = a4; /*0x100a3413*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x100a341c*/
return -2; /*0x100a341c*/
v7 = *(_DWORD *)(a4 + 8); /*0x100a341e*/
if ( v7 == 0 ) /*0x100a3423*/
return -2; /*0x100a3423*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x100a3436*/
return -21; /*0x100a3472*/
if ( v7 < 4 ) /*0x100a343b*/
return -2; /*0x100a343b*/
*(_DWORD *)(a4 + 12) = 4; /*0x100a343d*/
v8 = 0; /*0x100a3444*/
do /*0x100a3465*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x100a345c*/
++v8; /*0x100a3462*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x100a3465*/
return 0; /*0x100a339d*/
}
