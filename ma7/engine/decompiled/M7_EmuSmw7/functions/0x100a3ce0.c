// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3CE0
// address: 0x100a3ce0
// end: 0x100a3d2f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_100A3CE0(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x100a3ce2*/
v3 = a2 - 1; /*0x100a3ce6*/
LOBYTE(v2) = a1[v3]; /*0x100a3ceb*/
v4 = v2; /*0x100a3cee*/
v5 = -1; /*0x100a3cf0*/
if ( v3 >= 2 ) /*0x100a3cf5*/
{
v6 = v3 - 1; /*0x100a3cf9*/
do /*0x100a3d1a*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x100a3d08*/
LOBYTE(v8) = 0; /*0x100a3d0a*/
HIBYTE(v8) = v5; /*0x100a3d0c*/
++a1; /*0x100a3d0e*/
--v6; /*0x100a3d17*/
v5 = word_103FD088[v7] ^ v8; /*0x100a3d18*/
}
while ( v6 != 0 ); /*0x100a3d1a*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
