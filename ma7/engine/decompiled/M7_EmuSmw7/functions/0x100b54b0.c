// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B54B0
// address: 0x100b54b0
// end: 0x100b54fd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B54B0(int a1, char a2, int a3)
{
int v3; // eax
unsigned int v4; // ecx
unsigned int v5; // eax
char v6; // dl
unsigned int v7; // eax

v3 = a1; /*0x100b54b0*/
v4 = 0; /*0x100b54b4*/
if ( a1 >= 0 ) /*0x100b54bd*/
{
if ( a1 > 127 ) /*0x100b54c6*/
{
do /*0x100b54dc*/
{
if ( v4 >= 2 ) /*0x100b54cb*/
break; /*0x100b54cb*/
v6 = v3 & 0x7F; /*0x100b54cf*/
v3 >>= 7; /*0x100b54d2*/
*(_BYTE *)(v4 + a3) = v6; /*0x100b54d5*/
++v4; /*0x100b54d8*/
}
while ( v3 > 127 ); /*0x100b54dc*/
}
*(_BYTE *)(v4 + a3) = v3 | 0x80; /*0x100b54e0*/
v5 = v4 + 1; /*0x100b54e3*/
}
else
{
v5 = 0; /*0x100b54bf*/
}
*(_BYTE *)(v5 + a3) = -92; /*0x100b54ea*/
v7 = v5 + 1; /*0x100b54ee*/
*(_BYTE *)(v7 + a3) = 0; /*0x100b54ef*/
*(_BYTE *)(++v7 + a3) = a2 | 0x80; /*0x100b54f7*/
return v7 + 1; /*0x100b54fb*/
}
