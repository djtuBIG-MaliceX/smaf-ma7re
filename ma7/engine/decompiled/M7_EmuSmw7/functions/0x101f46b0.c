// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F46B0
// address: 0x101f46b0
// end: 0x101f476e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F46B0(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x101f46c6*/
byte_10A50970[26064 * a1 + 30 * a4] = a5; /*0x101f46ca*/
v7 = a3; /*0x101f46d1*/
v8 = 0; /*0x101f46d5*/
if ( a2 >= 4 ) /*0x101f46df*/
{
if ( a3 >= 0 ) /*0x101f472d*/
{
if ( a3 > 127 ) /*0x101f4741*/
{
do /*0x101f4757*/
{
if ( v8 >= 2 ) /*0x101f4746*/
break; /*0x101f4746*/
v13 = v7 & 0x7F; /*0x101f474a*/
v7 >>= 7; /*0x101f474d*/
a6[v8++] = v13; /*0x101f4750*/
}
while ( v7 > 127 ); /*0x101f4757*/
}
a6[v8] = v7 | 0x80; /*0x101f475b*/
a6[v8 + 1] = -89; /*0x101f4761*/
a6[v8 + 2] = 0x80; /*0x101f4766*/
return v8 + 3; /*0x101f476b*/
}
else
{
*a6 = -89; /*0x101f4731*/
a6[1] = 0x80; /*0x101f4736*/
return 2; /*0x101f473b*/
}
}
else
{
if ( a3 >= 0 ) /*0x101f46e3*/
{
if ( a3 > 127 ) /*0x101f46ec*/
{
do /*0x101f4704*/
{
if ( v8 >= 2 ) /*0x101f46f3*/
break; /*0x101f46f3*/
v10 = v7 & 0x7F; /*0x101f46f7*/
v7 >>= 7; /*0x101f46fa*/
a6[v8++] = v10; /*0x101f46fd*/
}
while ( v7 > 127 ); /*0x101f4704*/
}
v6 = a2; /*0x101f4706*/
a6[v8] = v7 | 0x80; /*0x101f470c*/
v9 = v8 + 1; /*0x101f470f*/
}
else
{
v9 = 0; /*0x101f46e5*/
}
a6[v9] = -14; /*0x101f4712*/
v11 = v9 + 1; /*0x101f4719*/
a6[v11] = v6 + 4; /*0x101f471a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x101f4724*/
return v11 + 1; /*0x101f4728*/
}
}
