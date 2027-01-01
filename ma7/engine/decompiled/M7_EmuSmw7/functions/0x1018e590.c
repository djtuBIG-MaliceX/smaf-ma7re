// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E590
// address: 0x1018e590
// end: 0x1018e5da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E590(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x1018e59a*/
v3 = 112 * (a1 & 3) + dword_10A119D0; /*0x1018e5a2*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x1018e5a9*/
return -1; /*0x1018e5ab*/
v5 = a2; /*0x1018e5af*/
*(_BYTE *)(v3 + 59) = a2; /*0x1018e5b3*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x1018e5ba*/
LOBYTE(a1) = -14; /*0x1018e5c8*/
BYTE1(a1) = v2 + 4; /*0x1018e5cd*/
return sub_10165180((int)&a1, a2: 3u); /*0x1018e5ae*/
}
