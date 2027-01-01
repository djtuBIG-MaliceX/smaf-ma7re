// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101721A0
// address: 0x101721a0
// end: 0x101721ef
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101721A0(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x101721a2*/
v3 = a2 - 1; /*0x101721a6*/
LOBYTE(v2) = a1[v3]; /*0x101721ab*/
v4 = v2; /*0x101721ae*/
v5 = -1; /*0x101721b0*/
if ( v3 >= 2 ) /*0x101721b5*/
{
v6 = v3 - 1; /*0x101721b9*/
do /*0x101721da*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x101721c8*/
LOBYTE(v8) = 0; /*0x101721ca*/
HIBYTE(v8) = v5; /*0x101721cc*/
++a1; /*0x101721ce*/
--v6; /*0x101721d7*/
v5 = word_10596818[v7] ^ v8; /*0x101721d8*/
}
while ( v6 != 0 ); /*0x101721da*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
