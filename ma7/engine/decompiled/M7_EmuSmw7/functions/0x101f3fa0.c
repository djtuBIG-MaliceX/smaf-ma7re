// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3FA0
// address: 0x101f3fa0
// end: 0x101f3ff7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F3FA0(int a1, _BYTE *a2)
{
int v2; // eax
unsigned int v3; // ecx
char v5; // dl

v2 = a1; /*0x101f3fa0*/
v3 = 0; /*0x101f3fa4*/
if ( a1 >= 0 ) /*0x101f3fad*/
{
if ( a1 > 127 ) /*0x101f3fc5*/
{
do /*0x101f3fdb*/
{
if ( v3 >= 2 ) /*0x101f3fca*/
break; /*0x101f3fca*/
v5 = v2 & 0x7F; /*0x101f3fce*/
v2 >>= 7; /*0x101f3fd1*/
a2[v3++] = v5; /*0x101f3fd4*/
}
while ( v2 > 127 ); /*0x101f3fdb*/
}
a2[v3] = v2 | 0x80; /*0x101f3fdf*/
a2[v3 + 1] = -100; /*0x101f3fe2*/
a2[v3 + 2] = 1; /*0x101f3feb*/
a2[v3 + 3] = 0x80; /*0x101f3ff0*/
return v3 + 4; /*0x101f3ff4*/
}
else
{
*a2 = -100; /*0x101f3fb1*/
a2[1] = 1; /*0x101f3fb6*/
a2[2] = 0x80; /*0x101f3fbb*/
return 3; /*0x101f3fbf*/
}
}
