// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F0D0
// address: 0x1004f0d0
// end: 0x1004f1b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F0D0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1004f0eb*/
v15 = a3 & 0x1F; /*0x1004f0f3*/
byte_107D0033[26064 * a1 + v5] = a4 & 0x7F; /*0x1004f0f7*/
if ( v15 < 0x10u ) /*0x1004f0fe*/
{
v10 = sub_1004C590(a1, a2: v15); /*0x1004f14f*/
v11 = a2; /*0x1004f154*/
v12 = 0; /*0x1004f15c*/
v16 = v10; /*0x1004f160*/
if ( a2 >= 0 ) /*0x1004f164*/
{
if ( a2 > 127 ) /*0x1004f16d*/
{
do /*0x1004f187*/
{
if ( v12 >= 2 ) /*0x1004f173*/
break; /*0x1004f173*/
a5[v12] = v11 & 0x7F; /*0x1004f179*/
v10 = v16; /*0x1004f17c*/
v11 >>= 7; /*0x1004f180*/
++v12; /*0x1004f183*/
}
while ( v11 > 127 ); /*0x1004f187*/
}
a5[v12] = v11 | 0x80; /*0x1004f18c*/
v13 = v12 + 1; /*0x1004f18f*/
}
else
{
v13 = 0; /*0x1004f166*/
}
a5[v13] = -117; /*0x1004f196*/
v14 = v13 + 1; /*0x1004f19f*/
a5[v14] = v15 + 16 * a1; /*0x1004f1a0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1004f1a8*/
return v14 + 1; /*0x1004f1ac*/
}
else
{
v6 = a2; /*0x1004f100*/
v7 = 0; /*0x1004f108*/
if ( a2 >= 0 ) /*0x1004f10c*/
{
if ( a2 > 127 ) /*0x1004f120*/
{
do /*0x1004f136*/
{
if ( v7 >= 2 ) /*0x1004f125*/
break; /*0x1004f125*/
v9 = v6 & 0x7F; /*0x1004f129*/
v6 >>= 7; /*0x1004f12c*/
a5[v7++] = v9; /*0x1004f12f*/
}
while ( v6 > 127 ); /*0x1004f136*/
}
a5[v7] = v6 | 0x80; /*0x1004f13a*/
a5[v7 + 1] = -89; /*0x1004f140*/
a5[v7 + 2] = 0x80; /*0x1004f145*/
return v7 + 3; /*0x1004f14a*/
}
else
{
*a5 = -89; /*0x1004f110*/
a5[1] = 0x80; /*0x1004f115*/
return 2; /*0x1004f11a*/
}
}
}
