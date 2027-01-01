// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8140
// address: 0x100b8140
// end: 0x100b81ae
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B8140(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_10975B79[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x100b8158*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x100b816b*/
v6 = a2; /*0x100b816d*/
if ( a2 <= 0 ) /*0x100b8173*/
return 0; /*0x100b81ab*/
v7 = 0; /*0x100b8175*/
if ( a2 > 127 ) /*0x100b817f*/
{
do /*0x100b8195*/
{
if ( v7 >= 2 ) /*0x100b8184*/
break; /*0x100b8184*/
v8 = v6 & 0x7F; /*0x100b8188*/
v6 >>= 7; /*0x100b818b*/
*(_BYTE *)(v7 + a5) = v8; /*0x100b818e*/
++v7; /*0x100b8191*/
}
while ( v6 > 127 ); /*0x100b8195*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x100b8199*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x100b819f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x100b81a4*/
return v7 + 3; /*0x100b81aa*/
}
