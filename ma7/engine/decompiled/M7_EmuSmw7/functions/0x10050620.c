// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050620
// address: 0x10050620
// end: 0x1005068e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10050620(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_107D0029[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x10050638*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x1005064b*/
v6 = a2; /*0x1005064d*/
if ( a2 <= 0 ) /*0x10050653*/
return 0; /*0x1005068b*/
v7 = 0; /*0x10050655*/
if ( a2 > 127 ) /*0x1005065f*/
{
do /*0x10050675*/
{
if ( v7 >= 2 ) /*0x10050664*/
break; /*0x10050664*/
v8 = v6 & 0x7F; /*0x10050668*/
v6 >>= 7; /*0x1005066b*/
*(_BYTE *)(v7 + a5) = v8; /*0x1005066e*/
++v7; /*0x10050671*/
}
while ( v6 > 127 ); /*0x10050675*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x10050679*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1005067f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x10050684*/
return v7 + 3; /*0x1005068a*/
}
