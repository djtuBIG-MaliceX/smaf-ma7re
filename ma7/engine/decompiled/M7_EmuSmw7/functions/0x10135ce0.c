// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135CE0
// address: 0x10135ce0
// end: 0x10135d19
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135CE0(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x10135ce8*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x10135ced*/
{
v4 = a1 - 2; /*0x10135cf5*/
do /*0x10135d12*/
{
v5 = *a2 ^ BYTE1(v2); /*0x10135d00*/
LOBYTE(v6) = 0; /*0x10135d02*/
HIBYTE(v6) = v2; /*0x10135d04*/
++a2; /*0x10135d06*/
--v4; /*0x10135d0f*/
v2 = (unsigned __int16)(word_104DB198[v5] ^ v6); /*0x10135d10*/
}
while ( v4 != 0 ); /*0x10135d12*/
}
return ~v2; /*0x10135d18*/
}
