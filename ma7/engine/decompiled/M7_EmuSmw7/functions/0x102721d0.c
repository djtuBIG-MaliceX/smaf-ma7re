// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102721D0
// address: 0x102721d0
// end: 0x10272209
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102721D0(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x102721d8*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x102721dd*/
{
v4 = a1 - 2; /*0x102721e5*/
do /*0x10272202*/
{
v5 = *a2 ^ BYTE1(v2); /*0x102721f0*/
LOBYTE(v6) = 0; /*0x102721f2*/
HIBYTE(v6) = v2; /*0x102721f4*/
++a2; /*0x102721f6*/
--v4; /*0x102721ff*/
v2 = (unsigned __int16)(word_1073E960[v5] ^ v6); /*0x10272200*/
}
while ( v4 != 0 ); /*0x10272202*/
}
return ~v2; /*0x10272208*/
}
