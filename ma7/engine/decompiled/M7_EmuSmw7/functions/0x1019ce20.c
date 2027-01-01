// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CE20
// address: 0x1019ce20
// end: 0x1019ce59
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CE20(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x1019ce28*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x1019ce2d*/
{
v4 = a1 - 2; /*0x1019ce35*/
do /*0x1019ce52*/
{
v5 = *a2 ^ BYTE1(v2); /*0x1019ce40*/
LOBYTE(v6) = 0; /*0x1019ce42*/
HIBYTE(v6) = v2; /*0x1019ce44*/
++a2; /*0x1019ce46*/
--v4; /*0x1019ce4f*/
v2 = (unsigned __int16)(word_105A7D60[v5] ^ v6); /*0x1019ce50*/
}
while ( v4 != 0 ); /*0x1019ce52*/
}
return ~v2; /*0x1019ce58*/
}
