// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1390
// address: 0x101e1390
// end: 0x101e147a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1390(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x101e1396*/
return -2; /*0x101e139d*/
v5 = *(_DWORD *)(a1 + 4); /*0x101e139f*/
if ( v5 == 0 ) /*0x101e13a4*/
return -2; /*0x101e13a4*/
if ( a2 != 10 ) /*0x101e13b1*/
{
if ( a2 == 80 ) /*0x101e13b6*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x101e13bf*/
return -1; /*0x101e13c1*/
a1 = 0; /*0x101e13c8*/
if ( (int)(*(&funcs_101E13DE + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x101e13ea*/
{
*(_DWORD *)a4 = a1; /*0x101e13fe*/
return 0; /*0x101e1400*/
}
else
{
result = 0; /*0x101e13f0*/
*(_DWORD *)a4 = 0; /*0x101e13f2*/
}
return result; /*0x101e13c7*/
}
return -2; /*0x101e1473*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x101e140c*/
return -1; /*0x101e1412*/
v6 = a4; /*0x101e1413*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x101e141c*/
return -2; /*0x101e141c*/
v7 = *(_DWORD *)(a4 + 8); /*0x101e141e*/
if ( v7 == 0 ) /*0x101e1423*/
return -2; /*0x101e1423*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x101e1436*/
return -21; /*0x101e1472*/
if ( v7 < 4 ) /*0x101e143b*/
return -2; /*0x101e143b*/
*(_DWORD *)(a4 + 12) = 4; /*0x101e143d*/
v8 = 0; /*0x101e1444*/
do /*0x101e1465*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x101e145c*/
++v8; /*0x101e1462*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x101e1465*/
return 0; /*0x101e139d*/
}
