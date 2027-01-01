// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247230
// address: 0x10247230
// end: 0x1024731a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247230(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ecx
unsigned int v7; // eax
unsigned int v8; // eax

if ( a1 == 0 ) /*0x10247236*/
return -2; /*0x1024723d*/
v5 = *(_DWORD *)(a1 + 4); /*0x1024723f*/
if ( v5 == 0 ) /*0x10247244*/
return -2; /*0x10247244*/
if ( a2 != 10 ) /*0x10247251*/
{
if ( a2 == 80 ) /*0x10247256*/
{
if ( *(_BYTE *)v5 != 1 ) /*0x1024725f*/
return -1; /*0x10247261*/
a1 = 0; /*0x10247268*/
if ( (int)(*(&funcs_1024727E + 5 * *(unsigned __int8 *)(v5 + 2)))(a1: 1, a2: (int)&a1) >= 0 ) /*0x1024728a*/
{
*(_DWORD *)a4 = a1; /*0x1024729e*/
return 0; /*0x102472a0*/
}
else
{
result = 0; /*0x10247290*/
*(_DWORD *)a4 = 0; /*0x10247292*/
}
return result; /*0x10247267*/
}
return -2; /*0x10247313*/
}
if ( *(_DWORD *)(v5 + 944) == 0 ) /*0x102472ac*/
return -1; /*0x102472b2*/
v6 = a4; /*0x102472b3*/
if ( *(_DWORD *)(a4 + 4) == 0 ) /*0x102472bc*/
return -2; /*0x102472bc*/
v7 = *(_DWORD *)(a4 + 8); /*0x102472be*/
if ( v7 == 0 ) /*0x102472c3*/
return -2; /*0x102472c3*/
if ( *(_WORD *)a4 != 255 || *(_BYTE *)(a4 + 2) != 76 || *(_BYTE *)(a4 + 3) != 71 ) /*0x102472d6*/
return -21; /*0x10247312*/
if ( v7 < 4 ) /*0x102472db*/
return -2; /*0x102472db*/
*(_DWORD *)(a4 + 12) = 4; /*0x102472dd*/
v8 = 0; /*0x102472e4*/
do /*0x10247305*/
{
*(_BYTE *)(v8 + *(_DWORD *)(v6 + 4)) = *(_BYTE *)(v8 + *(_DWORD *)(v5 + 944)); /*0x102472fc*/
++v8; /*0x10247302*/
}
while ( v8 < *(_DWORD *)(v6 + 12) ); /*0x10247305*/
return 0; /*0x1024723d*/
}
