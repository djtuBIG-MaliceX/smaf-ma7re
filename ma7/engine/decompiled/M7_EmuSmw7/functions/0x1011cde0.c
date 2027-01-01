// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CDE0
// address: 0x1011cde0
// end: 0x1011ce9e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011CDE0(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x1011cdf6*/
byte_109B5DE8[26064 * a1 + 30 * a4] = a5; /*0x1011cdfa*/
v7 = a3; /*0x1011ce01*/
v8 = 0; /*0x1011ce05*/
if ( a2 >= 4 ) /*0x1011ce0f*/
{
if ( a3 >= 0 ) /*0x1011ce5d*/
{
if ( a3 > 127 ) /*0x1011ce71*/
{
do /*0x1011ce87*/
{
if ( v8 >= 2 ) /*0x1011ce76*/
break; /*0x1011ce76*/
v13 = v7 & 0x7F; /*0x1011ce7a*/
v7 >>= 7; /*0x1011ce7d*/
a6[v8++] = v13; /*0x1011ce80*/
}
while ( v7 > 127 ); /*0x1011ce87*/
}
a6[v8] = v7 | 0x80; /*0x1011ce8b*/
a6[v8 + 1] = -89; /*0x1011ce91*/
a6[v8 + 2] = 0x80; /*0x1011ce96*/
return v8 + 3; /*0x1011ce9b*/
}
else
{
*a6 = -89; /*0x1011ce61*/
a6[1] = 0x80; /*0x1011ce66*/
return 2; /*0x1011ce6b*/
}
}
else
{
if ( a3 >= 0 ) /*0x1011ce13*/
{
if ( a3 > 127 ) /*0x1011ce1c*/
{
do /*0x1011ce34*/
{
if ( v8 >= 2 ) /*0x1011ce23*/
break; /*0x1011ce23*/
v10 = v7 & 0x7F; /*0x1011ce27*/
v7 >>= 7; /*0x1011ce2a*/
a6[v8++] = v10; /*0x1011ce2d*/
}
while ( v7 > 127 ); /*0x1011ce34*/
}
v6 = a2; /*0x1011ce36*/
a6[v8] = v7 | 0x80; /*0x1011ce3c*/
v9 = v8 + 1; /*0x1011ce3f*/
}
else
{
v9 = 0; /*0x1011ce15*/
}
a6[v9] = -14; /*0x1011ce42*/
v11 = v9 + 1; /*0x1011ce49*/
a6[v11] = v6 + 4; /*0x1011ce4a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x1011ce54*/
return v11 + 1; /*0x1011ce58*/
}
}
