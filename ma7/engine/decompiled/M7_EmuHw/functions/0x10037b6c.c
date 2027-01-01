// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037B6C
// address: 0x10037b6c
// end: 0x10037c17
// pseudocode: provider-specific Hex-Rays C (not original source)

void __fastcall sub_10037B6C(int a1)
{
unsigned int v1; // ebx
unsigned int v2; // esi
void *v3; // ecx
void *v4; // ecx
void *v5; // ecx
void *v6; // ecx

v1 = a1 + 1058820; /*0x10037b78*/
v2 = a1 + 4; /*0x10037b7a*/
do /*0x10037c0e*/
{
*(_BYTE *)(v2 + 32916) = 0; /*0x10037b7e*/
*(_BYTE *)v2 = 0; /*0x10037b84*/
*(_DWORD *)(v2 + 32932) = 0; /*0x10037b86*/
*(_DWORD *)(v2 + 33000) = 0; /*0x10037b8c*/
v3 = *(void **)(v2 + 33052); /*0x10037b92*/
if ( v3 != nullptr ) /*0x10037b9a*/
sub_1000971C(Block: v3, a2: 1); /*0x10037ba0*/
v4 = *(void **)(v2 + 33060); /*0x10037ba5*/
*(_DWORD *)(v2 + 33052) = 0; /*0x10037bab*/
if ( v4 != nullptr ) /*0x10037bb7*/
sub_10009740(Block: v4, a2: 1); /*0x10037bbd*/
v5 = *(void **)(v2 + 33064); /*0x10037bc2*/
*(_DWORD *)(v2 + 33060) = 0; /*0x10037bc8*/
if ( v5 != nullptr ) /*0x10037bd4*/
sub_10009740(Block: v5, a2: 1); /*0x10037bda*/
v6 = *(void **)(v2 + 33048); /*0x10037bdf*/
*(_DWORD *)(v2 + 33064) = 0; /*0x10037be5*/
if ( v6 != nullptr ) /*0x10037bf1*/
sub_10009740(Block: v6, a2: 1); /*0x10037bf7*/
*(_DWORD *)(v2 + 33048) = 0; /*0x10037bfc*/
v2 += 33088; /*0x10037c06*/
}
while ( v1 > v2 ); /*0x10037c0e*/
}
