// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FCFA0
// address: 0x101fcfa0
// end: 0x101fd1ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101FCFA0()
{
unsigned int v0; // esi
bool v1; // zf
int v2; // ebp
char *v3; // edi
int i; // ebx
int result; // eax
int v6; // ebp
unsigned int v7; // edi
int v8; // ebx
unsigned int v9; // eax
unsigned int v10; // ecx
_BYTE v11[4]; // [esp+10h] [ebp-14h] BYREF
int v12; // [esp+14h] [ebp-10h]
char *v13; // [esp+18h] [ebp-Ch]
int v14; // [esp+1Ch] [ebp-8h]
int v15; // [esp+20h] [ebp-4h]

v0 = 0; /*0x101fcfab*/
v11[0] = -1; /*0x101fcfad*/
v11[1] = -1; /*0x101fcfb2*/
v1 = *(_DWORD *)(dword_10A6A0FC + 1560) == 0; /*0x101fcfb7*/
v15 = 0; /*0x101fcfbe*/
if ( !v1 /*0x101fcfde*/
|| *(_DWORD *)(dword_10A6A0FC + 2032) != 0
|| *(_DWORD *)(dword_10A6A0FC + 2504) != 0
|| *(_DWORD *)(dword_10A6A0FC + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_10A6A0FC + 4448); /*0x101fd059*/
*(_DWORD *)(dword_10A6A0FC + 4448) = 0; /*0x101fd05d*/
sub_1020E790(a1: dword_10A6A0C8, a2: 1000); /*0x101fd063*/
v6 = 0; /*0x101fd06b*/
v14 = 0; /*0x101fd06d*/
v13 = (char *)&unk_10A6B3D0; /*0x101fd071*/
v7 = 0; /*0x101fd079*/
do /*0x101fd182*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x101fd090*/
{
v8 = *(_DWORD *)(dword_10A6A0FC + v6 + 1560); /*0x101fd09b*/
if ( dword_10A6B358 == 0 ) /*0x101fd0a9*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x101fd0b6*/
{
result = sub_101FA390(a1: v0); /*0x101fd0b8*/
v15 = 1; /*0x101fd0bf*/
if ( result < 0 ) /*0x101fd0c7*/
return result; /*0x101fd0c7*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x101fd0d3*/
{
v9 = *(__int16 *)(v14 + dword_10A6B260 + 8); /*0x101fd0df*/
if ( dword_10A6B30C[v0] != v9 ) /*0x101fd0eb*/
{
dword_10A6B30C[v0] = v9; /*0x101fd0ed*/
v10 = dword_10A6B31C[v0]; /*0x101fd0f4*/
if ( v10 != 255 ) /*0x101fd101*/
{
sub_101C2AE0(a1: v10, a2: v9 >> 4); /*0x101fd108*/
v15 = 1; /*0x101fd110*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_10A6A0FC + v6 + 1928) == 0 ) /*0x101fd12a*/
v12 |= 1 << v0; /*0x101fd13b*/
}
else
{
v12 &= ~(1 << v0); /*0x101fd152*/
}
v7 += 176; /*0x101fd15e*/
++v0; /*0x101fd16d*/
v6 += 472; /*0x101fd16e*/
v13 += 176; /*0x101fd17a*/
v14 += 24; /*0x101fd17e*/
}
while ( v7 < 0x2C0 ); /*0x101fd182*/
if ( v15 == 1 ) /*0x101fd18d*/
sub_101CD4C0(a1: 0, a2: (int)v11, a3: 2u); /*0x101fd198*/
return v12; /*0x101fd1a0*/
}
else if ( *(_DWORD *)(dword_10A6A0FC + 4448) != 0 ) /*0x101fcfe8*/
{
v2 = *(_DWORD *)(dword_10A6A0FC + 4448); /*0x101fcff4*/
*(_DWORD *)(dword_10A6A0FC + 4448) = 0; /*0x101fcff6*/
sub_1020E790(a1: dword_10A6A0C8, a2: 1000); /*0x101fcffc*/
v3 = (char *)&unk_10A6B3D0; /*0x101fd004*/
for ( i = 4; i != 0; --i ) /*0x101fd009*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x101fd01c*/
v2 &= ~(1 << v0); /*0x101fd029*/
LOBYTE(v0) = v0 + 1; /*0x101fd02b*/
v3 += 176; /*0x101fd02c*/
}
return v2; /*0x101fd037*/
}
else
{
return 0; /*0x101fd042*/
}
}
