// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D720
// address: 0x1004d720
// end: 0x1004d76d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D720(int a1, int a2, int a3)
{
int v3; // eax
unsigned int v4; // ecx
unsigned int v5; // eax
char v6; // dl
unsigned int v7; // eax

v3 = a1; /*0x1004d720*/
v4 = 0; /*0x1004d724*/
if ( a1 >= 0 ) /*0x1004d72d*/
{
if ( a1 > 127 ) /*0x1004d736*/
{
do /*0x1004d74c*/
{
if ( v4 >= 2 ) /*0x1004d73b*/
break; /*0x1004d73b*/
v6 = v3 & 0x7F; /*0x1004d73f*/
v3 >>= 7; /*0x1004d742*/
*(_BYTE *)(v4 + a3) = v6; /*0x1004d745*/
++v4; /*0x1004d748*/
}
while ( v3 > 127 ); /*0x1004d74c*/
}
*(_BYTE *)(v4 + a3) = v3 | 0x80; /*0x1004d750*/
v5 = v4 + 1; /*0x1004d753*/
}
else
{
v5 = 0; /*0x1004d72f*/
}
*(_BYTE *)(v5 + a3) = (a2 != 0) - 89; /*0x1004d762*/
v7 = v5 + 1; /*0x1004d765*/
*(_BYTE *)(v7 + a3) = 0x80; /*0x1004d766*/
return v7 + 1; /*0x1004d76b*/
}
