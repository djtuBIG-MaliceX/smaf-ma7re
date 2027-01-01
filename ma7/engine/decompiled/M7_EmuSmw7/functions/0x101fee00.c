// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEE00
// address: 0x101fee00
// end: 0x101fee4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEE00(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x101fee0a*/
v3 = 112 * (a1 & 3) + dword_10A6C2F0; /*0x101fee12*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x101fee19*/
return -1; /*0x101fee1b*/
v5 = a2; /*0x101fee1f*/
*(_BYTE *)(v3 + 59) = a2; /*0x101fee23*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x101fee2a*/
LOBYTE(a1) = -14; /*0x101fee38*/
BYTE1(a1) = v2 + 4; /*0x101fee3d*/
return sub_101CC8D0((int)&a1, a2: 3u); /*0x101fee1e*/
}
