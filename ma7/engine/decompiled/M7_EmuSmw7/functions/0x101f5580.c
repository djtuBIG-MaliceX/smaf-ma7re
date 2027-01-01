// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5580
// address: 0x101f5580
// end: 0x101f5630
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F5580(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x101f558e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x101f559e*/
byte_10A5096C[v7] = a4; /*0x101f55a4*/
byte_10A5096D[v7] = a5 & 0x7F; /*0x101f55b7*/
v8 = byte_10A50978[v7]; /*0x101f55bd*/
if ( a4 < 0x80 ) /*0x101f55c3*/
{
if ( v8 != 0 ) /*0x101f55d9*/
goto LABEL_7; /*0x101f55d9*/
v9 = (v6 + 16 * a1) | 0x40; /*0x101f55e0*/
}
else
{
byte_10A5096E[v7] = 1; /*0x101f55c7*/
if ( v8 != 0 ) /*0x101f55ce*/
goto LABEL_7; /*0x101f55ce*/
v9 = v6 + 16 * a1; /*0x101f55d3*/
}
byte_10A50977[v7] = v9; /*0x101f55e2*/
LABEL_7:
v10 = a2; /*0x101f55e8*/
if ( a2 <= 0 ) /*0x101f55ee*/
return 0; /*0x101f562c*/
v11 = 0; /*0x101f55f4*/
if ( a2 > 127 ) /*0x101f55f9*/
{
do /*0x101f5614*/
{
if ( v11 >= 2 ) /*0x101f5603*/
break; /*0x101f5603*/
v12 = v10 & 0x7F; /*0x101f5607*/
v10 >>= 7; /*0x101f560a*/
*(_BYTE *)(v11 + a6) = v12; /*0x101f560d*/
++v11; /*0x101f5610*/
}
while ( v10 > 127 ); /*0x101f5614*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x101f5618*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x101f561e*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x101f5623*/
return v11 + 3; /*0x101f5627*/
}
