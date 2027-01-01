// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018C980
// address: 0x1018c980
// end: 0x1018cb8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1018C980()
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

v0 = 0; /*0x1018c98b*/
v11[0] = -1; /*0x1018c98d*/
v11[1] = -1; /*0x1018c992*/
v1 = *(_DWORD *)(dword_10A0F7DC + 1560) == 0; /*0x1018c997*/
v15 = 0; /*0x1018c99e*/
if ( !v1 /*0x1018c9be*/
|| *(_DWORD *)(dword_10A0F7DC + 2032) != 0
|| *(_DWORD *)(dword_10A0F7DC + 2504) != 0
|| *(_DWORD *)(dword_10A0F7DC + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_10A0F7DC + 4448); /*0x1018ca39*/
*(_DWORD *)(dword_10A0F7DC + 4448) = 0; /*0x1018ca3d*/
sub_1019DC80(a1: dword_10A0F7A8, a2: 1000); /*0x1018ca43*/
v6 = 0; /*0x1018ca4b*/
v14 = 0; /*0x1018ca4d*/
v13 = (char *)&unk_10A10AB0; /*0x1018ca51*/
v7 = 0; /*0x1018ca59*/
do /*0x1018cb62*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x1018ca70*/
{
v8 = *(_DWORD *)(dword_10A0F7DC + v6 + 1560); /*0x1018ca7b*/
if ( dword_10A10A38 == 0 ) /*0x1018ca89*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x1018ca96*/
{
result = sub_10189EF0(a1: v0); /*0x1018ca98*/
v15 = 1; /*0x1018ca9f*/
if ( result < 0 ) /*0x1018caa7*/
return result; /*0x1018caa7*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x1018cab3*/
{
v9 = *(__int16 *)(v14 + dword_10A10940 + 8); /*0x1018cabf*/
if ( dword_10A109EC[v0] != v9 ) /*0x1018cacb*/
{
dword_10A109EC[v0] = v9; /*0x1018cacd*/
v10 = dword_10A109FC[v0]; /*0x1018cad4*/
if ( v10 != 255 ) /*0x1018cae1*/
{
sub_1015B810(a1: v10, a2: v9 >> 4); /*0x1018cae8*/
v15 = 1; /*0x1018caf0*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_10A0F7DC + v6 + 1928) == 0 ) /*0x1018cb0a*/
v12 |= 1 << v0; /*0x1018cb1b*/
}
else
{
v12 &= ~(1 << v0); /*0x1018cb32*/
}
v7 += 176; /*0x1018cb3e*/
++v0; /*0x1018cb4d*/
v6 += 472; /*0x1018cb4e*/
v13 += 176; /*0x1018cb5a*/
v14 += 24; /*0x1018cb5e*/
}
while ( v7 < 0x2C0 ); /*0x1018cb62*/
if ( v15 == 1 ) /*0x1018cb6d*/
sub_10165C60(a1: 0, a2: (int)v11, a3: 2u); /*0x1018cb78*/
return v12; /*0x1018cb80*/
}
else if ( *(_DWORD *)(dword_10A0F7DC + 4448) != 0 ) /*0x1018c9c8*/
{
v2 = *(_DWORD *)(dword_10A0F7DC + 4448); /*0x1018c9d4*/
*(_DWORD *)(dword_10A0F7DC + 4448) = 0; /*0x1018c9d6*/
sub_1019DC80(a1: dword_10A0F7A8, a2: 1000); /*0x1018c9dc*/
v3 = (char *)&unk_10A10AB0; /*0x1018c9e4*/
for ( i = 4; i != 0; --i ) /*0x1018c9e9*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x1018c9fc*/
v2 &= ~(1 << v0); /*0x1018ca09*/
LOBYTE(v0) = v0 + 1; /*0x1018ca0b*/
v3 += 176; /*0x1018ca0c*/
}
return v2; /*0x1018ca17*/
}
else
{
return 0; /*0x1018ca22*/
}
}
