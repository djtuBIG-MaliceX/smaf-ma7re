// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___free_lconv_mon
// address: 0x10289529
// end: 0x10289602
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

if ( a1 != 0 ) /*0x10289530*/
{
v1 = *(void **)(a1 + 12); /*0x10289536*/
if ( v1 != off_10799584[3] && v1 != off_10799560 ) /*0x1028954a*/
free(Block: *(void **)(a1 + 12)); /*0x1028954d*/
v2 = *(void **)(a1 + 16); /*0x10289553*/
if ( v2 != off_10799584[4] && v2 != off_10799564 ) /*0x10289567*/
free(Block: *(void **)(a1 + 16)); /*0x1028956a*/
v3 = *(void **)(a1 + 20); /*0x10289570*/
if ( v3 != off_10799584[5] && v3 != off_10799568 ) /*0x10289584*/
free(Block: *(void **)(a1 + 20)); /*0x10289587*/
v4 = *(void **)(a1 + 24); /*0x1028958d*/
if ( v4 != off_10799584[6] && v4 != off_1079956C ) /*0x102895a1*/
free(Block: *(void **)(a1 + 24)); /*0x102895a4*/
v5 = *(void **)(a1 + 28); /*0x102895aa*/
if ( v5 != off_10799584[7] && v5 != off_10799570 ) /*0x102895be*/
free(Block: *(void **)(a1 + 28)); /*0x102895c1*/
v6 = *(void **)(a1 + 32); /*0x102895c7*/
if ( v6 != off_10799584[8] && v6 != off_10799574 ) /*0x102895db*/
free(Block: *(void **)(a1 + 32)); /*0x102895de*/
v7 = *(void **)(a1 + 36); /*0x102895e4*/
if ( v7 != off_10799584[9] && v7 != off_10799578 ) /*0x102895f7*/
free(Block: v7); /*0x102895fa*/
}
}
