// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B53C0
// address: 0x100b53c0
// end: 0x100b54a4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B53C0(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
int v10; // eax
int v11; // eax
int v12; // eax

if ( byte_10975F40[26064 * a1] == 1 ) /*0x100b53d2*/
{
v5 = a2; /*0x100b53d4*/
v6 = 0; /*0x100b53dc*/
if ( a2 >= 0 ) /*0x100b53e0*/
{
if ( a2 > 127 ) /*0x100b53f3*/
{
do /*0x100b5409*/
{
if ( v6 >= 2 ) /*0x100b53f8*/
break; /*0x100b53f8*/
v8 = v5 & 0x7F; /*0x100b53fc*/
v5 >>= 7; /*0x100b53ff*/
a5[v6++] = v8; /*0x100b5402*/
}
while ( v5 > 127 ); /*0x100b5409*/
}
a5[v6] = v5 | 0x80; /*0x100b540d*/
a5[v6 + 1] = -89; /*0x100b5413*/
a5[v6 + 2] = 0x80; /*0x100b5418*/
return v6 + 3; /*0x100b541c*/
}
else
{
*a5 = -89; /*0x100b53e4*/
a5[1] = 0x80; /*0x100b53e9*/
return 2; /*0x100b53ed*/
}
}
else
{
v9 = &byte_10975B78[26064 * a1 + 30 * a3]; /*0x100b543a*/
*v9 = 16 * (a4 & 3 | 4); /*0x100b5441*/
if ( a3 < 0x10 ) /*0x100b5444*/
{
v10 = sub_1011BA40(); /*0x100b5469*/
a5[v10] = -117; /*0x100b5479*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x100b5481*/
v11 = v10 + 1; /*0x100b5484*/
if ( a2 >= 0 ) /*0x100b5488*/
a5[v11++] = 0x80; /*0x100b548a*/
a5[v11] = -108; /*0x100b548f*/
v12 = v11 + 1; /*0x100b5499*/
a5[v12] = a1 | *v9 | 0x80; /*0x100b549d*/
return v12 + 1; /*0x100b54a1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x100b5452*/
}
}
}
