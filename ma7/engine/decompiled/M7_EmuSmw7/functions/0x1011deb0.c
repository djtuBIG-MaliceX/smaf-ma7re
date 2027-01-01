// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DEB0
// address: 0x1011deb0
// end: 0x1011df93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011DEB0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char v5; // bl
unsigned int v6; // ecx
int v7; // eax
char v9; // dl
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned __int8 v16; // [esp+14h] [ebp+Ch]

v5 = a4; /*0x1011deb9*/
byte_109B5DEA[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x1011dece*/
v6 = 0; /*0x1011ded9*/
v16 = a3 & 0x1F; /*0x1011dede*/
if ( v16 < 0x10u ) /*0x1011dee2*/
{
v11 = a2; /*0x1011df32*/
if ( a2 >= 0 ) /*0x1011df34*/
{
if ( a2 > 127 ) /*0x1011df3d*/
{
do /*0x1011df58*/
{
if ( v6 >= 2 ) /*0x1011df43*/
break; /*0x1011df43*/
a5[v6] = v11 & 0x7F; /*0x1011df4a*/
v5 = a4; /*0x1011df4d*/
v11 >>= 7; /*0x1011df51*/
++v6; /*0x1011df54*/
}
while ( v11 > 127 ); /*0x1011df58*/
}
a5[v6] = v11 | 0x80; /*0x1011df5c*/
v12 = v6 + 1; /*0x1011df5f*/
}
else
{
v12 = 0; /*0x1011df36*/
}
a5[v12] = -117; /*0x1011df6b*/
v13 = v12 + 1; /*0x1011df6f*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x1011df73*/
v14 = v13 + 1; /*0x1011df76*/
if ( a2 >= 0 ) /*0x1011df7a*/
a5[v14++] = 0x80; /*0x1011df7c*/
a5[v14] = -115; /*0x1011df81*/
v15 = v14 + 1; /*0x1011df8b*/
a5[v15] = v5 & 0x7C | 0x81; /*0x1011df8c*/
return v15 + 1; /*0x1011df90*/
}
else
{
v7 = a2; /*0x1011dee4*/
if ( a2 >= 0 ) /*0x1011deea*/
{
if ( a2 > 127 ) /*0x1011defe*/
{
do /*0x1011df14*/
{
if ( v6 >= 2 ) /*0x1011df03*/
break; /*0x1011df03*/
v9 = v7 & 0x7F; /*0x1011df07*/
v7 >>= 7; /*0x1011df0a*/
a5[v6++] = v9; /*0x1011df0d*/
}
while ( v7 > 127 ); /*0x1011df14*/
}
a5[v6] = v7 | 0x80; /*0x1011df18*/
v10 = v6 + 1; /*0x1011df1b*/
a5[v10] = -89; /*0x1011df1c*/
a5[++v10] = 0x80; /*0x1011df21*/
return v10 + 1; /*0x1011df26*/
}
else
{
*a5 = -89; /*0x1011deec*/
a5[1] = 0x80; /*0x1011def1*/
return 2; /*0x1011def6*/
}
}
}
