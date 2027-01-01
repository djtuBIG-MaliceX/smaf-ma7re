// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C00A0
// address: 0x100c00a0
// end: 0x100c010d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C00A0(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x100c00aa*/
v3 = 112 * (a1 & 3) + dword_10991500; /*0x100c00b2*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x100c00b9*/
return -1; /*0x100c00bb*/
v5 = a2; /*0x100c00bf*/
v6 = a2 == 255; /*0x100c00c5*/
*(_BYTE *)(v3 + 60) = a2; /*0x100c00cb*/
LOBYTE(a1) = -35; /*0x100c00ce*/
BYTE1(a1) = v2 | 0x80; /*0x100c00d3*/
BYTE2(a1) = -33; /*0x100c00d7*/
if ( v6 ) /*0x100c00dc*/
HIBYTE(a1) = -127; /*0x100c00e5*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x100c0100*/
return sub_10096D00((int)&a1, a2: 4u); /*0x100c00be*/
}
