// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A7F0
// address: 0x1004a7f0
// end: 0x1004a9f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004A7F0@<eax>(_DWORD *a1@<esi>, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // ebp
unsigned __int8 v5; // bl
unsigned int v6; // ecx
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // ecx
int v10; // ecx
_DWORD *v11; // eax
char *v12; // edx
int v13; // edi
int result; // eax
unsigned __int8 v15; // [esp+Fh] [ebp-285h]
unsigned int i; // [esp+10h] [ebp-284h] BYREF
_BYTE v17[128]; // [esp+14h] [ebp-280h] BYREF
_DWORD v18[128]; // [esp+94h] [ebp-200h] BYREF

memset(v18, 0, sizeof(v18)); /*0x1004a807*/
memset(v17, 0xFFu, sizeof(v17)); /*0x1004a815*/
v3 = 0; /*0x1004a81e*/
v4 = 0; /*0x1004a820*/
v5 = 0; /*0x1004a822*/
v15 = 0xFFu; /*0x1004a826*/
a1[7] = 0; /*0x1004a82b*/
a1[1] = 30; /*0x1004a82e*/
a1[2] = 64; /*0x1004a835*/
a1[4] = 31; /*0x1004a83c*/
for ( i = 0; v3 < a3; i = v3 ) /*0x1004a847*/
{
v6 = *(unsigned __int8 *)(a2 + v3); /*0x1004a857*/
if ( v6 <= 0x7F ) /*0x1004a862*/
v6 = 60; /*0x1004a864*/
v7 = *(unsigned __int8 *)(a2 + v3 + 1); /*0x1004a869*/
switch ( v6 ) /*0x1004a884*/
{
case 0x3Cu: /*0x1004a884*/
case 0xFFu: /*0x1004a884*/
if ( v5 != 0 ) /*0x1004a97b*/
{
if ( v15 != 0xFF ) /*0x1004a988*/
{
v18[v15] += v7; /*0x1004a9a0*/
if ( v5 > 1u ) /*0x1004a9a2*/
{
v12 = &v17[v5 - 2]; /*0x1004a9ab*/
v13 = (unsigned __int8)(v5 - 1); /*0x1004a9af*/
do /*0x1004a9c5*/
{
v18[*v12--] += v7; /*0x1004a9b5*/
--v13; /*0x1004a9c4*/
}
while ( v13 != 0 ); /*0x1004a9c5*/
v3 = i; /*0x1004a9c7*/
}
}
}
else
{
v4 += v7; /*0x1004a97d*/
}
break; /*0x1004a97f*/
case 0xF7u: /*0x1004a884*/
if ( *(char *)(v3 + a2 + 2) >= -1 ) /*0x1004a907*/
v4 += (v7 - 1) * *(unsigned __int8 *)(v3 + a2 + 3); /*0x1004a916*/
break; /*0x1004a918*/
case 0xF9u: /*0x1004a884*/
v4 += v18[v7]; /*0x1004a91d*/
break; /*0x1004a924*/
case 0xFAu: /*0x1004a884*/
if ( v5 != 0 && v15 == (_BYTE)v7 ) /*0x1004a95f*/
{
if ( --v5 != 0 ) /*0x1004a963*/
v15 = v17[v5 - 1]; /*0x1004a973*/
else
v15 = 0; /*0x1004a965*/
}
break; /*0x1004a96a*/
case 0xFBu: /*0x1004a884*/
v17[v5] = v7; /*0x1004a92c*/
v15 = v7; /*0x1004a930*/
v10 = v18[(unsigned __int8)v7]; /*0x1004a937*/
v11 = &v18[(unsigned __int8)v7]; /*0x1004a93e*/
++v5; /*0x1004a945*/
if ( v10 != 0 ) /*0x1004a949*/
*v11 = 0; /*0x1004a94f*/
break; /*0x1004a955*/
case 0xFCu: /*0x1004a884*/
if ( *(_BYTE *)(a2 + v3 + 1) != 0 && *(unsigned __int8 *)(a2 + v3 + 1) <= 0x7Fu ) /*0x1004a8d2*/
{
a1[7] += v4 * a1[4]; /*0x1004a8e3*/
v9 = v7 * a1[1]; /*0x1004a8e9*/
a1[2] = v7; /*0x1004a8ec*/
v4 = 0; /*0x1004a8f6*/
a1[4] = 0xEA60 / v9; /*0x1004a8fa*/
}
break; /*0x1004a8fd*/
case 0xFDu: /*0x1004a884*/
if ( *(unsigned __int8 *)(a2 + v3 + 1) >= 5u && *(unsigned __int8 *)(a2 + v3 + 1) <= 0x7Fu ) /*0x1004a897*/
{
a1[7] += v4 * a1[4]; /*0x1004a8a8*/
v8 = v7 * a1[2]; /*0x1004a8ae*/
a1[1] = v7; /*0x1004a8b1*/
v4 = 0; /*0x1004a8bb*/
a1[4] = 0xEA60 / v8; /*0x1004a8bf*/
}
break; /*0x1004a8c2*/
default:
break;
}
v3 += 2; /*0x1004a9cb*/
}
result = v4 * a1[4] + a1[7]; /*0x1004a9eb*/
a1[7] = result; /*0x1004a9ee*/
return result; /*0x1004a9ea*/
}
