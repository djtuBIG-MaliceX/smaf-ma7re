// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DE8F0
// address: 0x101de8f0
// end: 0x101dec16
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101DE8F0(int a1, int a2)
{
int v2; // esi
unsigned __int8 v3; // cl
_DWORD *v4; // eax
unsigned int i; // edx
unsigned __int8 v6; // cl
_DWORD *v7; // eax
unsigned __int8 v8; // cl
_DWORD *v9; // eax
_BYTE *v10; // eax
int j; // edi
char v12; // cl
char result; // al
unsigned __int8 v14; // cl
_DWORD *v15; // eax
unsigned __int8 v16; // cl
int v17; // edx
_DWORD *v18; // eax
unsigned int k; // edx
unsigned int v20; // edi
unsigned __int8 v21; // cl
_DWORD *v22; // eax
unsigned __int8 v23; // cl
_DWORD *v24; // eax
unsigned __int8 v25; // al
_DWORD *v26; // ecx
_BYTE v27[8]; // [esp+10h] [ebp-Ch] BYREF
unsigned __int8 v28; // [esp+24h] [ebp+8h]

sub_101D8C20(this: a1); /*0x101de906*/
v2 = a2; /*0x101de90b*/
if ( a2 >= 0 ) /*0x101de913*/
{
sub_101D9C10(result: a2, a2: a1, a3: 0); /*0x101de964*/
}
else
{
v3 = *(_BYTE *)(a1 + 439); /*0x101de915*/
if ( v3 < 0x88u ) /*0x101de91e*/
{
v4 = (_DWORD *)(a1 + 20 * v3 + 28952); /*0x101de926*/
*(_BYTE *)(a1 + 439) = v3 + 1; /*0x101de92f*/
*v4 = 16; /*0x101de935*/
v4[1] = 0; /*0x101de93b*/
v4[2] = 0; /*0x101de93e*/
v4[3] = 0; /*0x101de941*/
v4[4] = 0; /*0x101de944*/
if ( *(_BYTE *)(a1 + 31861) == 0 ) /*0x101de94d*/
{
sub_100333D0(a1, a2: 0); /*0x101de953*/
v2 = a2; /*0x101de958*/
}
}
}
for ( i = 1; i < 0x20; ++i ) /*0x101de969*/
{
v6 = *(_BYTE *)(a1 + 439); /*0x101de970*/
if ( v6 < 0x88u ) /*0x101de979*/
{
*(_BYTE *)(a1 + 439) = v6 + 1; /*0x101de980*/
v7 = (_DWORD *)(a1 + 20 * v6 + 28952); /*0x101de989*/
*v7 = 16; /*0x101de990*/
v7[1] = 0; /*0x101de996*/
v7[2] = i; /*0x101de999*/
v7[3] = 0; /*0x101de99c*/
v7[4] = 0; /*0x101de99f*/
if ( *(unsigned __int8 *)(a1 + 31861) == i ) /*0x101de9ab*/
{
v8 = *(_BYTE *)(a1 + 439); /*0x101de9ad*/
if ( v8 < 0x88u ) /*0x101de9b6*/
{
v9 = (_DWORD *)(a1 + 20 * v8 + 28952); /*0x101de9be*/
*(_BYTE *)(a1 + 439) = v8 + 1; /*0x101de9c7*/
*v9 = 47; /*0x101de9cd*/
v9[1] = 0; /*0x101de9d3*/
v9[2] = 0; /*0x101de9d6*/
v9[3] = 127; /*0x101de9d9*/
v9[4] = 0; /*0x101de9e0*/
}
}
}
}
v10 = (_BYTE *)(a1 + 279); /*0x101de9e9*/
for ( j = 32; j != 0; --j ) /*0x101de9ef*/
{
v12 = v10[31744] & 0x1F; /*0x101de9fa*/
*(v10 - 32) = 0; /*0x101de9fd*/
*v10 = 0; /*0x101dea00*/
v10[31712] = v12; /*0x101dea02*/
++v10; /*0x101dea08*/
}
if ( v2 >= 0 )
{
v14 = *(_BYTE *)(a1 + 439); /*0x101dea53*/
if ( v14 < 0x88u ) /*0x101dea5c*/
{
v15 = (_DWORD *)(a1 + 20 * v14 + 28952); /*0x101dea64*/
*(_BYTE *)(a1 + 439) = v14 + 1; /*0x101dea6d*/
*v15 = 26; /*0x101dea73*/
v15[1] = 0; /*0x101dea79*/
v15[2] = 0; /*0x101dea7c*/
v15[3] = 0; /*0x101dea7f*/
v15[4] = 0; /*0x101dea82*/
}
sub_101DE740(result: 0, a2: a1, a3: 0x64u); /*0x101dea8b*/
v16 = *(_BYTE *)(a1 + 439); /*0x101dea90*/
v17 = *(unsigned __int8 *)(a1 + 7); /*0x101dea96*/
if ( v16 < 0x88u ) /*0x101deaa0*/
{
v18 = (_DWORD *)(a1 + 20 * v16 + 28952); /*0x101deaa8*/
*(_BYTE *)(a1 + 439) = v16 + 1; /*0x101deab1*/
*v18 = 25; /*0x101deab7*/
v18[1] = 0; /*0x101deabd*/
v18[2] = 0; /*0x101deac0*/
v18[3] = v17; /*0x101deac3*/
v18[4] = 0; /*0x101deac6*/
}
if ( *(_BYTE *)(a1 + 32056) == 1 ) /*0x101dead0*/
{
for ( k = 0; k < 0x20; ++k ) /*0x101dead6*/
{
v20 = *(_BYTE *)(k + a1 + 31991) & 0x1F; /*0x101deaec*/
if ( ((unsigned __int8)byte_10664254[v20] & *(_BYTE *)(a1 + 10)) != 0 || v20 >= 4 ) /*0x101deb03*/
{
v21 = *(_BYTE *)(a1 + 439); /*0x101deb09*/
if ( v21 < 0x88u ) /*0x101deb12*/
{
*(_BYTE *)(a1 + 439) = v21 + 1; /*0x101deb1d*/
v22 = (_DWORD *)(a1 + 20 * v21 + 28952); /*0x101deb26*/
*v22 = 16; /*0x101deb2d*/
v22[1] = 0; /*0x101deb33*/
v22[2] = k; /*0x101deb36*/
v22[3] = 0; /*0x101deb39*/
v22[4] = 0; /*0x101deb3c*/
if ( *(unsigned __int8 *)(a1 + 31861) == k ) /*0x101deb48*/
{
v23 = *(_BYTE *)(a1 + 439); /*0x101deb4a*/
if ( v23 < 0x88u ) /*0x101deb53*/
{
v24 = (_DWORD *)(a1 + 20 * v23 + 28952); /*0x101deb5b*/
*(_BYTE *)(a1 + 439) = v23 + 1; /*0x101deb64*/
*v24 = 47; /*0x101deb6a*/
v24[1] = 0; /*0x101deb70*/
v24[2] = 0; /*0x101deb73*/
v24[3] = 127; /*0x101deb76*/
v24[4] = 0; /*0x101deb7d*/
}
}
v25 = *(_BYTE *)(a1 + 439); /*0x101deb80*/
v26 = (_DWORD *)(a1 + 20 * v25 + 28952); /*0x101deb8c*/
*(_BYTE *)(a1 + 439) = v25 + 1; /*0x101deb98*/
*v26 = 50; /*0x101deb9e*/
v26[1] = 0; /*0x101deba4*/
v26[2] = k; /*0x101deba7*/
if ( v20 == 31 ) /*0x101debaa*/
*(_DWORD *)(a1 + 20 * v25 + 28964) = 0; /*0x101debac*/
else
*(_DWORD *)(a1 + 20 * v25 + 28964) = v20 + 2; /*0x101debb4*/
*(_DWORD *)(a1 + 20 * v25 + 28968) = 0; /*0x101debb7*/
}
}
}
}
v28 = 0; /*0x101debc6*/
v27[1] = -1; /*0x101debca*/
v27[2] = 0x80; /*0x101debcf*/
v27[3] = 0x80; /*0x101debd3*/
v27[4] = 0; /*0x101debd7*/
v27[5] = 0; /*0x101debdb*/
do /*0x101dec03*/
{
v27[0] = v28; /*0x101debeb*/
sub_101D9D80(result: a1, a2: v27, a3: 0); /*0x101debef*/
result = ++v28; /*0x101debfb*/
}
while ( v28 < 4u ); /*0x101dec03*/
}
else
{
*(_BYTE *)(a1 + 5) = *(_BYTE *)(a1 + 12) != 1 ? 127 : 96;
*(_DWORD *)(a1 + 311) = -1; /*0x101dea2b*/
*(_DWORD *)(a1 + 315) = -1; /*0x101dea2d*/
*(_DWORD *)(a1 + 319) = -1; /*0x101dea30*/
*(_DWORD *)(a1 + 323) = -1; /*0x101dea33*/
*(_DWORD *)(a1 + 327) = -1; /*0x101dea36*/
*(_DWORD *)(a1 + 331) = -1; /*0x101dea3a*/
*(_DWORD *)(a1 + 335) = -1; /*0x101dea3e*/
*(_DWORD *)(a1 + 339) = -1; /*0x101dea42*/
return a1 + 55; /*0x101dea17*/
}
return result; /*0x101dea39*/
}
