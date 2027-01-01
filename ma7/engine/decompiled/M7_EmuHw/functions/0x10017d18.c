// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017D18
// address: 0x10017d18
// end: 0x10017d8a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017D18(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 43916); /*0x10017d18*/
v2 = a1 + 44044; /*0x10017d1e*/
do /*0x10017d87*/
{
result[889506] = 0; /*0x10017d26*/
*result = 0; /*0x10017d2c*/
result[889538] = 0; /*0x10017d2e*/
result[32] = 0; /*0x10017d34*/
result[889570] = 0; /*0x10017d3a*/
result[889602] = 0; /*0x10017d40*/
result[889634] = 0; /*0x10017d46*/
result[889666] = 0; /*0x10017d4c*/
result[889698] = 0; /*0x10017d52*/
result[889730] = 0; /*0x10017d58*/
result[889762] = 0; /*0x10017d5e*/
result[889794] = 0; /*0x10017d64*/
result[889826] = 0; /*0x10017d6a*/
result[889858] = 0; /*0x10017d70*/
result[889890] = 0; /*0x10017d76*/
result[889922] = 0; /*0x10017d7c*/
++result; /*0x10017d82*/
}
while ( v2 > (unsigned int)result ); /*0x10017d87*/
return result; /*0x10017d89*/
}
