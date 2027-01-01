// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247F20
// address: 0x10247f20
// end: 0x10247f6f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10247F20(unsigned __int8 *a1, int a2)
{
unsigned __int16 v2; // ax
unsigned int v3; // edx
int v4; // edi
__int16 v5; // ax
unsigned int v6; // esi
int v7; // ebx
__int16 v8; // dx

HIBYTE(v2) = a1[a2 - 2]; /*0x10247f22*/
v3 = a2 - 1; /*0x10247f26*/
LOBYTE(v2) = a1[v3]; /*0x10247f2b*/
v4 = v2; /*0x10247f2e*/
v5 = -1; /*0x10247f30*/
if ( v3 >= 2 ) /*0x10247f35*/
{
v6 = v3 - 1; /*0x10247f39*/
do /*0x10247f5a*/
{
v7 = *a1 ^ HIBYTE(v5); /*0x10247f48*/
LOBYTE(v8) = 0; /*0x10247f4a*/
HIBYTE(v8) = v5; /*0x10247f4c*/
++a1; /*0x10247f4e*/
--v6; /*0x10247f57*/
v5 = word_10731418[v7] ^ v8; /*0x10247f58*/
}
while ( v6 != 0 ); /*0x10247f5a*/
}
return v4 != (unsigned __int16)~v5 ? 0xFFFFFFF0 : 0;
}
