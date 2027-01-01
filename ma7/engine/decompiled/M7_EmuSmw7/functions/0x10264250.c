// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264250
// address: 0x10264250
// end: 0x102642bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264250(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x1026425a*/
v3 = 112 * (a1 & 3) + dword_10AAC4A8; /*0x10264262*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x10264269*/
return -1; /*0x1026426b*/
v5 = a2; /*0x1026426f*/
v6 = a2 == 255; /*0x10264275*/
*(_BYTE *)(v3 + 60) = a2; /*0x1026427b*/
LOBYTE(a1) = -35; /*0x1026427e*/
BYTE1(a1) = v2 | 0x80; /*0x10264283*/
BYTE2(a1) = -33; /*0x10264287*/
if ( v6 ) /*0x1026428c*/
HIBYTE(a1) = -127; /*0x10264295*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x102642b0*/
return sub_1023B900((int)&a1, a2: 4u); /*0x1026426e*/
}
