// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1C30
// address: 0x101e1c30
// end: 0x101e1c7f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101E1C30(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x101e1c32*/
v3 = a2 - 1; /*0x101e1c36*/
LOBYTE(v2) = a1[v3]; /*0x101e1c3b*/
v4 = v2; /*0x101e1c3e*/
v5 = -1; /*0x101e1c40*/
if ( v3 >= 2 ) /*0x101e1c45*/
{
v6 = v3 - 1; /*0x101e1c49*/
do /*0x101e1c6a*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x101e1c58*/
LOBYTE(v8) = 0; /*0x101e1c5a*/
HIBYTE(v8) = v5; /*0x101e1c5c*/
++a1; /*0x101e1c5e*/
--v6; /*0x101e1c67*/
v5 = word_10664850[v7] ^ v8; /*0x101e1c68*/
}
while ( v6 != 0 ); /*0x101e1c6a*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
