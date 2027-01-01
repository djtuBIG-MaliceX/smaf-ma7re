// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D640
// address: 0x1020d640
// end: 0x1020d679
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020D640(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x1020d648*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x1020d64d*/
{
v4 = a1 - 2; /*0x1020d655*/
do /*0x1020d672*/
{
v5 = *a2 ^ BYTE1(v2); /*0x1020d660*/
LOBYTE(v6) = 0; /*0x1020d662*/
HIBYTE(v6) = v2; /*0x1020d664*/
++a2; /*0x1020d666*/
--v4; /*0x1020d66f*/
v2 = (unsigned __int16)(word_10675D98[v5] ^ v6); /*0x1020d670*/
}
while ( v4 != 0 ); /*0x1020d672*/
}
return ~v2; /*0x1020d678*/
}
