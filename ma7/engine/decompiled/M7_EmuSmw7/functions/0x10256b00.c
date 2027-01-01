// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256B00
// address: 0x10256b00
// end: 0x10256d1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10256B00@<eax>(_DWORD *a1@<esi>, int a2, unsigned int a3)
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
unsigned __int8 v15; // [esp+Fh] [ebp-289h]
unsigned int i; // [esp+10h] [ebp-288h]
_DWORD v17[128]; // [esp+14h] [ebp-284h] BYREF
_BYTE v18[128]; // [esp+214h] [ebp-84h] BYREF

memset(v17, 0, sizeof(v17)); /*0x10256b20*/
memset(v18, 0xFFu, sizeof(v18)); /*0x10256b31*/
v3 = 0; /*0x10256b3a*/
v4 = 0; /*0x10256b3c*/
v5 = 0; /*0x10256b3e*/
v15 = 0xFFu; /*0x10256b42*/
a1[7] = 0; /*0x10256b47*/
a1[1] = 30; /*0x10256b4a*/
a1[2] = 64; /*0x10256b51*/
a1[4] = 31; /*0x10256b58*/
for ( i = 0; v3 < a3; i = v3 ) /*0x10256b63*/
{
v6 = *(unsigned __int8 *)(a2 + v3); /*0x10256b77*/
if ( v6 <= 0x7F ) /*0x10256b82*/
v6 = 60; /*0x10256b84*/
v7 = *(unsigned __int8 *)(a2 + v3 + 1); /*0x10256b89*/
switch ( v6 ) /*0x10256ba4*/
{
case 0x3Cu: /*0x10256ba4*/
case 0xFFu: /*0x10256ba4*/
if ( v5 != 0 ) /*0x10256c94*/
{
if ( v15 != 0xFF ) /*0x10256ca1*/
{
v17[v15] += v7; /*0x10256cb3*/
if ( v5 > 1u ) /*0x10256cb5*/
{
v12 = (char *)&v17[127] + v5 + 2; /*0x10256cbe*/
v13 = (unsigned __int8)(v5 - 1); /*0x10256cc5*/
do /*0x10256cdd*/
{
v17[*v12--] += v7; /*0x10256cd3*/
--v13; /*0x10256cdc*/
}
while ( v13 != 0 ); /*0x10256cdd*/
v3 = i; /*0x10256cdf*/
}
}
}
else
{
v4 += v7; /*0x10256c96*/
}
break; /*0x10256c98*/
case 0xF7u: /*0x10256ba4*/
if ( *(char *)(v3 + a2 + 2) >= -1 ) /*0x10256c27*/
v4 += (v7 - 1) * *(unsigned __int8 *)(v3 + a2 + 3); /*0x10256c36*/
break; /*0x10256c38*/
case 0xF9u: /*0x10256ba4*/
v4 += v17[v7]; /*0x10256c3d*/
break; /*0x10256c41*/
case 0xFAu: /*0x10256ba4*/
if ( v5 != 0 && v15 == (_BYTE)v7 ) /*0x10256c75*/
{
if ( --v5 != 0 ) /*0x10256c79*/
v15 = *((_BYTE *)&v17[127] + v5 + 3); /*0x10256c8c*/
else
v15 = 0; /*0x10256c7b*/
}
break; /*0x10256c80*/
case 0xFBu: /*0x10256ba4*/
v18[v5] = v7; /*0x10256c49*/
v15 = v7; /*0x10256c50*/
v10 = v17[(unsigned __int8)v7]; /*0x10256c57*/
v11 = &v17[(unsigned __int8)v7]; /*0x10256c5b*/
++v5; /*0x10256c5f*/
if ( v10 != 0 ) /*0x10256c63*/
*v11 = 0; /*0x10256c65*/
break; /*0x10256c6b*/
case 0xFCu: /*0x10256ba4*/
if ( *(_BYTE *)(a2 + v3 + 1) != 0 && *(unsigned __int8 *)(a2 + v3 + 1) <= 0x7Fu ) /*0x10256bf2*/
{
a1[7] += v4 * a1[4]; /*0x10256c03*/
v9 = v7 * a1[1]; /*0x10256c09*/
a1[2] = v7; /*0x10256c0c*/
v4 = 0; /*0x10256c16*/
a1[4] = 0xEA60 / v9; /*0x10256c1a*/
}
break; /*0x10256c1d*/
case 0xFDu: /*0x10256ba4*/
if ( *(unsigned __int8 *)(a2 + v3 + 1) >= 5u && *(unsigned __int8 *)(a2 + v3 + 1) <= 0x7Fu ) /*0x10256bb7*/
{
a1[7] += v4 * a1[4]; /*0x10256bc8*/
v8 = v7 * a1[2]; /*0x10256bce*/
a1[1] = v7; /*0x10256bd1*/
v4 = 0; /*0x10256bdb*/
a1[4] = 0xEA60 / v8; /*0x10256bdf*/
}
break; /*0x10256be2*/
default:
break;
}
v3 += 2; /*0x10256ce3*/
}
result = v4 * a1[4] + a1[7]; /*0x10256d0a*/
a1[7] = result; /*0x10256d0d*/
return result; /*0x10256d02*/
}
