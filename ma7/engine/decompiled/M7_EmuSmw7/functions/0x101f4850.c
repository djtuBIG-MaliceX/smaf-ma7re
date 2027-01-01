// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4850
// address: 0x101f4850
// end: 0x101f48cb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F4850(int a1, int a2, unsigned int a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax

v4 = a1; /*0x101f4850*/
v5 = 0; /*0x101f4854*/
if ( a1 >= 0 ) /*0x101f485d*/
{
if ( a1 > 127 ) /*0x101f4866*/
{
do /*0x101f487c*/
{
if ( v5 >= 2 ) /*0x101f486b*/
break; /*0x101f486b*/
v7 = v4 & 0x7F; /*0x101f486f*/
v4 >>= 7; /*0x101f4872*/
*(_BYTE *)(v5 + a4) = v7; /*0x101f4875*/
++v5; /*0x101f4878*/
}
while ( v4 > 127 ); /*0x101f487c*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x101f4880*/
v6 = v5 + 1; /*0x101f4883*/
}
else
{
v6 = 0; /*0x101f485f*/
}
if ( a2 != 0 ) /*0x101f488d*/
{
if ( a2 == 1 ) /*0x101f4890*/
*(_BYTE *)(v6 + a4) = -84; /*0x101f4898*/
else
*(_BYTE *)(v6 + a4) = -81; /*0x101f4892*/
}
else
{
*(_BYTE *)(v6 + a4) = -87; /*0x101f489e*/
}
*(_BYTE *)(v6 + a4 + 1) = (a3 >> 15) & 3; /*0x101f48ae*/
v8 = v6 + 2; /*0x101f48b8*/
*(_BYTE *)(v8 + a4) = BYTE1(a3) & 0x7F; /*0x101f48bc*/
*(_BYTE *)(++v8 + a4) = (a3 >> 1) | 0x80; /*0x101f48c5*/
return v8 + 1; /*0x101f48c9*/
}
