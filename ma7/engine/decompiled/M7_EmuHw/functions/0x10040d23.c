// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___free_lconv_mon
// address: 0x10040d23
// end: 0x10040dfc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __free_lconv_mon(int a1)
{
void *v1; // eax
void *v2; // eax
void *v3; // eax
void *v4; // eax
void *v5; // eax
void *v6; // eax
void *v7; // esi

if ( a1 != 0 ) /*0x10040d2a*/
{
v1 = *(void **)(a1 + 12); /*0x10040d30*/
if ( v1 != off_1021FB54[3] && v1 != off_1021FB30 ) /*0x10040d44*/
free(Block: *(void **)(a1 + 12)); /*0x10040d47*/
v2 = *(void **)(a1 + 16); /*0x10040d4d*/
if ( v2 != off_1021FB54[4] && v2 != off_1021FB34 ) /*0x10040d61*/
free(Block: *(void **)(a1 + 16)); /*0x10040d64*/
v3 = *(void **)(a1 + 20); /*0x10040d6a*/
if ( v3 != off_1021FB54[5] && v3 != off_1021FB38 ) /*0x10040d7e*/
free(Block: *(void **)(a1 + 20)); /*0x10040d81*/
v4 = *(void **)(a1 + 24); /*0x10040d87*/
if ( v4 != off_1021FB54[6] && v4 != off_1021FB3C ) /*0x10040d9b*/
free(Block: *(void **)(a1 + 24)); /*0x10040d9e*/
v5 = *(void **)(a1 + 28); /*0x10040da4*/
if ( v5 != off_1021FB54[7] && v5 != off_1021FB40 ) /*0x10040db8*/
free(Block: *(void **)(a1 + 28)); /*0x10040dbb*/
v6 = *(void **)(a1 + 32); /*0x10040dc1*/
if ( v6 != off_1021FB54[8] && v6 != off_1021FB44 ) /*0x10040dd5*/
free(Block: *(void **)(a1 + 32)); /*0x10040dd8*/
v7 = *(void **)(a1 + 36); /*0x10040dde*/
if ( v7 != off_1021FB54[9] && v7 != off_1021FB48 ) /*0x10040df1*/
free(Block: v7); /*0x10040df4*/
}
}
