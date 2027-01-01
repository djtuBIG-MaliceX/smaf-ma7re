// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003620
// address: 0x10003620
// end: 0x10003720
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10003620(int a1, int a2)
{
void *v2; // eax
void *v3; // eax
int i; // ecx
int v6; // [esp+0h] [ebp-28h] BYREF
void *Block; // [esp+4h] [ebp-24h]
int v8; // [esp+8h] [ebp-20h]
int *v9; // [esp+18h] [ebp-10h]
int v10; // [esp+24h] [ebp-4h]

v9 = &v6; /*0x1000363b*/
if ( a2 == 0 ) /*0x1000364c*/
return -1; /*0x1000364c*/
v6 = 0; /*0x10003652*/
v2 = operator new(a1: 0x1990u); /*0x1000365e*/
v8 = 0; /*0x10003664*/
Block = v2; /*0x1000366b*/
v10 = 0; /*0x1000366e*/
if ( v2 != nullptr ) /*0x10003677*/
{
v6 = 1; /*0x10003688*/
v8 = 1; /*0x1000368b*/
sub_10009764(a1, a2); /*0x1000368e*/
v3 = Block; /*0x10003693*/
v6 = 0; /*0x10003696*/
}
else
{
v3 = nullptr; /*0x1000369f*/
}
dword_10221484 = v3; /*0x100036a1*/
if ( v3 == nullptr ) /*0x100036a8*/
return -1; /*0x1000370d*/
for ( i = 0; i < 28; i += 6 ) /*0x100036aa*/
{
byte_10221488[i] = 0; /*0x100036ae*/
byte_10221489[i] = 0; /*0x100036b4*/
byte_1022148A[i] = 0; /*0x100036ba*/
byte_1022148B[i] = 0; /*0x100036c0*/
byte_1022148C[i] = 0; /*0x100036c6*/
byte_1022148D[i] = 0; /*0x100036cc*/
}
byte_10221488[i] = 0; /*0x100036e7*/
byte_10221489[i] = 0; /*0x100036ed*/
byte_1022148A[i] = 0; /*0x100036f3*/
byte_1022148B[i] = 0; /*0x100036f9*/
return 0; /*0x100036ff*/
}
