// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0020
// address: 0x100c0020
// end: 0x100c006a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0020(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x100c002a*/
v3 = 112 * (a1 & 3) + dword_10991500; /*0x100c0032*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x100c0039*/
return -1; /*0x100c003b*/
v5 = a2; /*0x100c003f*/
*(_BYTE *)(v3 + 59) = a2; /*0x100c0043*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x100c004a*/
LOBYTE(a1) = -14; /*0x100c0058*/
BYTE1(a1) = v2 + 4; /*0x100c005d*/
return sub_10096D00((int)&a1, a2: 3u); /*0x100c003e*/
}
