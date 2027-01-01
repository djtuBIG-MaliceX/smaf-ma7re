// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10067740
// address: 0x10067740
// end: 0x10067779
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10067740(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x10067748*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x1006774d*/
{
v4 = a1 - 2; /*0x10067755*/
do /*0x10067772*/
{
v5 = *a2 ^ BYTE1(v2); /*0x10067760*/
LOBYTE(v6) = 0; /*0x10067762*/
HIBYTE(v6) = v2; /*0x10067764*/
++a2; /*0x10067766*/
--v4; /*0x1006776f*/
v2 = (unsigned __int16)(word_10341A08[v5] ^ v6); /*0x10067770*/
}
while ( v4 != 0 ); /*0x10067772*/
}
return ~v2; /*0x10067778*/
}
