// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171730
// address: 0x10171730
// end: 0x1017181a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171730(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x10171736*/
return -2; /*0x1017173d*/
v5 = *(_DWORD *)(a1 + 4); /*0x1017173f*/
if ( v5 == 0 ) /*0x10171744*/
return -2; /*0x10171744*/
if ( a2 != 10 ) /*0x10171751*/
{
if ( a2 == 80 ) /*0x10171756*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x1017175f*/
return -1; /*0x10171761*/
a1 = 0; /*0x10171768*/
if ( (int)(*(&funcs_1017177E + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x1017178a*/
{
*(_DWORD *)a4 = a1; /*0x1017179e*/
return 0; /*0x101717a0*/
}
else
{
result = 0; /*0x10171790*/
*(_DWORD *)a4 = 0; /*0x10171792*/
}
return result; /*0x10171767*/
}
return -2; /*0x10171813*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x101717ac*/
return -1; /*0x101717b2*/
v6 = a4; /*0x101717b3*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x101717bc*/
return -2; /*0x101717bc*/
v7 = *(_DWORD *)(a4 + 8); /*0x101717be*/
if ( v7 == 0 ) /*0x101717c3*/
return -2; /*0x101717c3*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x101717d6*/
return -21; /*0x10171812*/
if ( v7 < 4 ) /*0x101717db*/
return -2; /*0x101717db*/
*(_DWORD *)(a4 + 12) = 4; /*0x101717dd*/
v8 = 0; /*0x101717e4*/
do /*0x10171805*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x101717fc*/
++v8; /*0x10171802*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x10171805*/
return 0; /*0x1017173d*/
}
