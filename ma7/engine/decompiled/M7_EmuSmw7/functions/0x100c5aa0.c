// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5AA0
// address: 0x100c5aa0
// end: 0x100c5b72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C5AA0(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_10774690 != 1 ) /*0x100c5aa7*/
return -1; /*0x100c5aa9*/
result = 0; /*0x100c5ab1*/
if ( a1 == nullptr || a2 <= 0 ) /*0x100c5ac1*/
return -2; /*0x100c5b6c*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x100c5af5*/
return -5; /*0x100c5b66*/
dword_1077469C = (int)a1; /*0x100c5af7*/
dword_107746A0 = 4; /*0x100c5afd*/
dword_107746A4 = a2; /*0x100c5b07*/
byte_107746AC = 1; /*0x100c5b0d*/
byte_107746B0 = 4; /*0x100c5b14*/
byte_107746B1 = 0; /*0x100c5b1b*/
byte_107746B2 = 60; /*0x100c5b20*/
byte_107746B3 = 2; /*0x100c5b27*/
byte_107746B4 = 0; /*0x100c5b2e*/
word_107746B6 = 0; /*0x100c5b33*/
byte_107746B8 = 89; /*0x100c5b39*/
byte_107751AD = 1; /*0x100c5b40*/
dword_107751B0 = 0; /*0x100c5b47*/
byte_107751B4 = 0; /*0x100c5b4c*/
dword_107751B8 = 0; /*0x100c5b51*/
byte_107751C4 = 0; /*0x100c5b56*/
dword_107751D4 = 0; /*0x100c5b5b*/
dword_107751DC = 0; /*0x100c5b60*/
return result; /*0x100c5aac*/
}
