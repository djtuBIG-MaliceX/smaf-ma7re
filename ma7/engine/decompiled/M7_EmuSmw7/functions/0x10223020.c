// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10223020
// address: 0x10223020
// end: 0x10223080
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10223020(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x10223025*/
{
v2 = 0; /*0x10223033*/
}
else
{
if ( a1 != 13 ) /*0x1022302a*/
return -2; /*0x10223041*/
v2 = 1; /*0x1022302c*/
}
if ( a2 != 1 ) /*0x1022303a*/
return -2; /*0x1022303a*/
v4 = 5 * v2; /*0x10223043*/
if ( byte_1078FF41[40 * v2] != 3 ) /*0x1022304e*/
return -1; /*0x10223050*/
v5 = dword_10697DAC[2 * v2]; /*0x10223061*/
byte_1078FF41[40 * v2] = 4; /*0x10223062*/
result = sub_1023B690(a1: v5); /*0x1022306a*/
if ( result < 0 ) /*0x10223074*/
byte_1078FF41[8 * v4] = 3; /*0x10223076*/
return result; /*0x10223041*/
}
