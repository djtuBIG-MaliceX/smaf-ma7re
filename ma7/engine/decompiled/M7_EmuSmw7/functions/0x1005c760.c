// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C760
// address: 0x1005c760
// end: 0x1005c80f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005C760()
{
unsigned int i; // esi
unsigned int j; // esi
unsigned int k; // esi

for ( i = 0; i < 256; i += 2 ) /*0x1005c764*/
{
if ( dword_107F06A0[i] != 0 ) /*0x1005c76e*/
{
free(Block: (void *)dword_107F06A0[i]); /*0x1005c771*/
dword_107F06A0[i] = 0; /*0x1005c779*/
dword_107F06A4[i] = 0; /*0x1005c77f*/
}
}
for ( j = 0; j < 6; j += 2 ) /*0x1005c790*/
{
if ( dword_107F0AA0[j] != 0 ) /*0x1005c79a*/
{
free(Block: (void *)dword_107F0AA0[j]); /*0x1005c79d*/
dword_107F0AA0[j] = 0; /*0x1005c7a5*/
dword_107F0AA4[j] = 0; /*0x1005c7ab*/
}
}
if ( dword_10954F90 != nullptr ) /*0x1005c7c0*/
{
free(Block: dword_10954F90); /*0x1005c7c3*/
dword_10954F90 = nullptr; /*0x1005c7cb*/
dword_10954F94 = 0; /*0x1005c7d1*/
}
for ( k = 0; k < 128; k += 2 ) /*0x1005c7d7*/
{
if ( dword_10954D90[k] != 0 ) /*0x1005c7e8*/
{
free(Block: (void *)dword_10954D90[k]); /*0x1005c7eb*/
dword_10954D90[k] = 0; /*0x1005c7f3*/
dword_10954D94[k] = 0; /*0x1005c7f9*/
}
}
return 0; /*0x1005c80a*/
}
