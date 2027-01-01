// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101856B0
// address: 0x101856b0
// end: 0x1018577d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101856B0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
unsigned int v5; // ecx
int v6; // eax
char v8; // dl
int v9; // eax
unsigned int v10; // eax
char v11; // bl
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax

v5 = 0; /*0x101856b4*/
if ( a3 < 0x10 ) /*0x101856be*/
{
v9 = a2; /*0x10185719*/
if ( a2 >= 0 ) /*0x1018571b*/
{
if ( a2 > 127 ) /*0x10185724*/
{
do /*0x1018573b*/
{
if ( v5 >= 2 ) /*0x1018572a*/
break; /*0x1018572a*/
v11 = v9 & 0x7F; /*0x1018572e*/
v9 >>= 7; /*0x10185731*/
a5[v5++] = v11; /*0x10185734*/
}
while ( v9 > 127 ); /*0x1018573b*/
}
a5[v5] = v9 | 0x80; /*0x10185740*/
v10 = v5 + 1; /*0x10185743*/
}
else
{
v10 = 0; /*0x1018571d*/
}
a5[v10] = -117; /*0x1018574f*/
v12 = v10 + 1; /*0x10185753*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x10185757*/
v13 = v12 + 1; /*0x1018575a*/
if ( a2 >= 0 ) /*0x1018575d*/
a5[v13++] = 0x80; /*0x1018575f*/
a5[v13] = -110; /*0x10185764*/
v14 = v13 + 1; /*0x10185772*/
a5[v14] = byte_1059BC88[a4 & 0x7F] & 0x7E | 0x80; /*0x10185776*/
return v14 + 1; /*0x1018577a*/
}
else
{
v6 = a2; /*0x101856c0*/
if ( a2 >= 0 ) /*0x101856c6*/
{
if ( a2 > 127 ) /*0x101856d9*/
{
do /*0x101856f4*/
{
if ( v5 >= 2 ) /*0x101856e3*/
break; /*0x101856e3*/
v8 = v6 & 0x7F; /*0x101856e7*/
v6 >>= 7; /*0x101856ea*/
a5[v5++] = v8; /*0x101856ed*/
}
while ( v6 > 127 ); /*0x101856f4*/
}
a5[v5] = v6 | 0x80; /*0x101856f8*/
a5[v5 + 1] = -89; /*0x101856fe*/
a5[v5 + 2] = 0x80; /*0x10185703*/
return v5 + 3; /*0x10185707*/
}
else
{
*a5 = -89; /*0x101856ca*/
a5[1] = 0x80; /*0x101856cf*/
return 2; /*0x101856d3*/
}
}
}
