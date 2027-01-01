// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010AF60
// address: 0x1010af60
// end: 0x1010afaf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1010AF60(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x1010af62*/
v3 = a2 - 1; /*0x1010af66*/
LOBYTE(v2) = a1[v3]; /*0x1010af6b*/
v4 = v2; /*0x1010af6e*/
v5 = -1; /*0x1010af70*/
if ( v3 >= 2 ) /*0x1010af75*/
{
v6 = v3 - 1; /*0x1010af79*/
do /*0x1010af9a*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x1010af88*/
LOBYTE(v8) = 0; /*0x1010af8a*/
HIBYTE(v8) = v5; /*0x1010af8c*/
++a1; /*0x1010af8e*/
--v6; /*0x1010af97*/
v5 = word_104C9C50[v7] ^ v8; /*0x1010af98*/
}
while ( v6 != 0 ); /*0x1010af9a*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
