// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6E40
// address: 0x101f6e40
// end: 0x101f6eae
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F6E40(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_10A50969[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x101f6e58*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x101f6e6b*/
v6 = a2; /*0x101f6e6d*/
if ( a2 <= 0 ) /*0x101f6e73*/
return 0; /*0x101f6eab*/
v7 = 0; /*0x101f6e75*/
if ( a2 > 127 ) /*0x101f6e7f*/
{
do /*0x101f6e95*/
{
if ( v7 >= 2 ) /*0x101f6e84*/
break; /*0x101f6e84*/
v8 = v6 & 0x7F; /*0x101f6e88*/
v6 >>= 7; /*0x101f6e8b*/
*(_BYTE *)(v7 + a5) = v8; /*0x101f6e8e*/
++v7; /*0x101f6e91*/
}
while ( v6 > 127 ); /*0x101f6e95*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x101f6e99*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x101f6e9f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x101f6ea4*/
return v7 + 3; /*0x101f6eaa*/
}
