// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127450
// address: 0x10127450
// end: 0x101274bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127450(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x1012745a*/
v3 = 112 * (a1 & 3) + dword_109D1768; /*0x10127462*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x10127469*/
return -1; /*0x1012746b*/
v5 = a2; /*0x1012746f*/
v6 = a2 == 255; /*0x10127475*/
*(_BYTE *)(v3 + 60) = a2; /*0x1012747b*/
LOBYTE(a1) = -35; /*0x1012747e*/
BYTE1(a1) = v2 | 0x80; /*0x10127483*/
BYTE2(a1) = -33; /*0x10127487*/
if ( v6 ) /*0x1012748c*/
HIBYTE(a1) = -127; /*0x10127495*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x101274b0*/
return sub_100FDFA0((int)&a1, a2: 4u); /*0x1012746e*/
}
