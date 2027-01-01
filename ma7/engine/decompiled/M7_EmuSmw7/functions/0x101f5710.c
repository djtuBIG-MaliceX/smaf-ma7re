// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5710
// address: 0x101f5710
// end: 0x101f57f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5710(int a1, int a2, char a3, char a4, _BYTE *a5)
{
int v5; // esi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
char v10; // al
int v11; // ecx
unsigned int v12; // edx
unsigned int v13; // ecx
unsigned int v14; // ecx
unsigned __int8 v15; // [esp+14h] [ebp+Ch]
char v16; // [esp+18h] [ebp+10h]

v5 = 30 * (a3 & 0x1F); /*0x101f572b*/
v15 = a3 & 0x1F; /*0x101f5733*/
byte_10A5096F[26064 * a1 + v5] = a4 & 0x7F; /*0x101f5737*/
if ( v15 < 0x10u ) /*0x101f573e*/
{
v10 = sub_101F2E40(a1, a2: v15); /*0x101f578f*/
v11 = a2; /*0x101f5794*/
v12 = 0; /*0x101f579c*/
v16 = v10; /*0x101f57a0*/
if ( a2 >= 0 ) /*0x101f57a4*/
{
if ( a2 > 127 ) /*0x101f57ad*/
{
do /*0x101f57c7*/
{
if ( v12 >= 2 ) /*0x101f57b3*/
break; /*0x101f57b3*/
a5[v12] = v11 & 0x7F; /*0x101f57b9*/
v10 = v16; /*0x101f57bc*/
v11 >>= 7; /*0x101f57c0*/
++v12; /*0x101f57c3*/
}
while ( v11 > 127 ); /*0x101f57c7*/
}
a5[v12] = v11 | 0x80; /*0x101f57cc*/
v13 = v12 + 1; /*0x101f57cf*/
}
else
{
v13 = 0; /*0x101f57a6*/
}
a5[v13] = -117; /*0x101f57d6*/
v14 = v13 + 1; /*0x101f57df*/
a5[v14] = v15 + 16 * a1; /*0x101f57e0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x101f57e8*/
return v14 + 1; /*0x101f57ec*/
}
else
{
v6 = a2; /*0x101f5740*/
v7 = 0; /*0x101f5748*/
if ( a2 >= 0 ) /*0x101f574c*/
{
if ( a2 > 127 ) /*0x101f5760*/
{
do /*0x101f5776*/
{
if ( v7 >= 2 ) /*0x101f5765*/
break; /*0x101f5765*/
v9 = v6 & 0x7F; /*0x101f5769*/
v6 >>= 7; /*0x101f576c*/
a5[v7++] = v9; /*0x101f576f*/
}
while ( v6 > 127 ); /*0x101f5776*/
}
a5[v7] = v6 | 0x80; /*0x101f577a*/
a5[v7 + 1] = -89; /*0x101f5780*/
a5[v7 + 2] = 0x80; /*0x101f5785*/
return v7 + 3; /*0x101f578a*/
}
else
{
*a5 = -89; /*0x101f5750*/
a5[1] = 0x80; /*0x101f5755*/
return 2; /*0x101f575a*/
}
}
}
