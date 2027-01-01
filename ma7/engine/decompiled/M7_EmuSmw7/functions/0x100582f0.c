// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100582F0
// address: 0x100582f0
// end: 0x1005835d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100582F0(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x100582fa*/
v3 = 112 * (a1 & 3) + dword_107EB9B0; /*0x10058302*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x10058309*/
return -1; /*0x1005830b*/
v5 = a2; /*0x1005830f*/
v6 = a2 == 255; /*0x10058315*/
*(_BYTE *)(v3 + 60) = a2; /*0x1005831b*/
LOBYTE(a1) = -35; /*0x1005831e*/
BYTE1(a1) = v2 | 0x80; /*0x10058323*/
BYTE2(a1) = -33; /*0x10058327*/
if ( v6 ) /*0x1005832c*/
HIBYTE(a1) = -127; /*0x10058335*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x10058350*/
return sub_10024530((int)&a1, a2: 4u); /*0x1005830e*/
}
