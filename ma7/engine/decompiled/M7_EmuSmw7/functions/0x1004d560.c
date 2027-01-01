// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D560
// address: 0x1004d560
// end: 0x1004d5ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004D560(int a1, _BYTE *a2)
{
int v2; // eax
unsigned int v3; // ecx
char v5; // dl

v2 = a1; /*0x1004d560*/
v3 = 0; /*0x1004d564*/
if ( a1 >= 0 ) /*0x1004d56d*/
{
if ( a1 > 127 ) /*0x1004d580*/
{
do /*0x1004d596*/
{
if ( v3 >= 2 ) /*0x1004d585*/
break; /*0x1004d585*/
v5 = v2 & 0x7F; /*0x1004d589*/
v2 >>= 7; /*0x1004d58c*/
a2[v3++] = v5; /*0x1004d58f*/
}
while ( v2 > 127 ); /*0x1004d596*/
}
a2[v3] = v2 | 0x80; /*0x1004d59a*/
a2[v3 + 1] = -43; /*0x1004d5a0*/
a2[v3 + 2] = -112; /*0x1004d5a5*/
return v3 + 3; /*0x1004d5a9*/
}
else
{
*a2 = -43; /*0x1004d571*/
a2[1] = -112; /*0x1004d576*/
return 2; /*0x1004d57a*/
}
}
