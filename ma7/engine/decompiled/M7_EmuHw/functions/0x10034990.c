// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034990
// address: 0x10034990
// end: 0x10034a0a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __fastcall sub_10034990(int a1)
{
unsigned int v1; // ebx
unsigned int v2; // esi
void *v3; // ecx
void *v4; // ecx
void *v5; // ecx

v1 = a1 + 9316; /*0x1003499f*/
v2 = a1 + 164; /*0x100349a1*/
do /*0x10034a05*/
{
if ( *(_DWORD *)v2 != 0 ) /*0x100349a7*/
sub_1000971C(Block: *(void **)v2, a2: 1); /*0x100349ad*/
v3 = *(void **)(v2 + 4); /*0x100349b2*/
*(_DWORD *)v2 = 0; /*0x100349b5*/
if ( v3 != nullptr ) /*0x100349bd*/
sub_1000971C(Block: v3, a2: 1); /*0x100349c3*/
v4 = *(void **)(v2 + 12); /*0x100349c8*/
*(_DWORD *)(v2 + 4) = 0; /*0x100349cb*/
if ( v4 != nullptr ) /*0x100349d4*/
sub_10009740(Block: v4, a2: 1); /*0x100349da*/
v5 = *(void **)(v2 + 16); /*0x100349df*/
*(_DWORD *)(v2 + 12) = 0; /*0x100349e2*/
if ( v5 != nullptr ) /*0x100349eb*/
sub_10009740(Block: v5, a2: 1); /*0x100349f1*/
*(_DWORD *)(v2 + 16) = 0; /*0x100349f6*/
v2 += 2288; /*0x100349fd*/
}
while ( v1 > v2 ); /*0x10034a05*/
}
