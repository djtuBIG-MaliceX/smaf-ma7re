// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E610
// address: 0x1018e610
// end: 0x1018e67d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E610(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x1018e61a*/
v3 = 112 * (a1 & 3) + dword_10A119D0; /*0x1018e622*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x1018e629*/
return -1; /*0x1018e62b*/
v5 = a2; /*0x1018e62f*/
v6 = a2 == 255; /*0x1018e635*/
*(_BYTE *)(v3 + 60) = a2; /*0x1018e63b*/
LOBYTE(a1) = -35; /*0x1018e63e*/
BYTE1(a1) = v2 | 0x80; /*0x1018e643*/
BYTE2(a1) = -33; /*0x1018e647*/
if ( v6 ) /*0x1018e64c*/
HIBYTE(a1) = -127; /*0x1018e655*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x1018e670*/
return sub_10165180((int)&a1, a2: 4u); /*0x1018e62e*/
}
