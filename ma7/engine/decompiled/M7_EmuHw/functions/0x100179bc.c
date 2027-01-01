// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100179BC
// address: 0x100179bc
// end: 0x10017a04
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_100179BC(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46732); /*0x100179bc*/
v2 = a1 + 46860; /*0x100179c2*/
do /*0x10017a01*/
{
result[889826] = 0; /*0x100179ca*/
*result = 0; /*0x100179d0*/
result[889858] = 0; /*0x100179d2*/
result[32] = 0; /*0x100179d8*/
result[889890] = 0; /*0x100179de*/
result[889922] = 0; /*0x100179e4*/
result[889954] = 0; /*0x100179ea*/
result[889986] = 0; /*0x100179f0*/
result[890018] = 0; /*0x100179f6*/
++result; /*0x100179fc*/
}
while ( v2 > (unsigned int)result ); /*0x10017a01*/
return result; /*0x10017a03*/
}
