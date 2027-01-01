// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BB90
// address: 0x1003bb90
// end: 0x1003bbdf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1003BB90(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x1003bb92*/
v3 = a2 - 1; /*0x1003bb96*/
LOBYTE(v2) = a1[v3]; /*0x1003bb9b*/
v4 = v2; /*0x1003bb9e*/
v5 = -1; /*0x1003bba0*/
if ( v3 >= 2 ) /*0x1003bba5*/
{
v6 = v3 - 1; /*0x1003bba9*/
do /*0x1003bbca*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x1003bbb8*/
LOBYTE(v8) = 0; /*0x1003bbba*/
HIBYTE(v8) = v5; /*0x1003bbbc*/
++a1; /*0x1003bbbe*/
--v6; /*0x1003bbc7*/
v5 = word_103304B8[v7] ^ v8; /*0x1003bbc8*/
}
while ( v6 != 0 ); /*0x1003bbca*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
