// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262450
// address: 0x10262450
// end: 0x1026265c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10262450()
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

v0 = 0; /*0x1026245b*/
v11[0] = -1; /*0x1026245d*/
v11[1] = -1; /*0x10262462*/
v1 = *(_DWORD *)(dword_10AAA2B4 + 1560) == 0; /*0x10262467*/
v15 = 0; /*0x1026246e*/
if ( !v1 /*0x1026248e*/
|| *(_DWORD *)(dword_10AAA2B4 + 2032) != 0
|| *(_DWORD *)(dword_10AAA2B4 + 2504) != 0
|| *(_DWORD *)(dword_10AAA2B4 + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_10AAA2B4 + 4448); /*0x10262509*/
*(_DWORD *)(dword_10AAA2B4 + 4448) = 0; /*0x1026250d*/
sub_10273000(a1: dword_10AAA280, a2: 1000); /*0x10262513*/
v6 = 0; /*0x1026251b*/
v14 = 0; /*0x1026251d*/
v13 = (char *)&unk_10AAB588; /*0x10262521*/
v7 = 0; /*0x10262529*/
do /*0x10262632*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x10262540*/
{
v8 = *(_DWORD *)(dword_10AAA2B4 + v6 + 1560); /*0x1026254b*/
if ( dword_10AAB510 == 0 ) /*0x10262559*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x10262566*/
{
result = sub_1025F840(a1: v0); /*0x10262568*/
v15 = 1; /*0x1026256f*/
if ( result < 0 ) /*0x10262577*/
return result; /*0x10262577*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x10262583*/
{
v9 = *(__int16 *)(v14 + dword_10AAB418 + 8); /*0x1026258f*/
if ( dword_10AAB4C4[v0] != v9 ) /*0x1026259b*/
{
dword_10AAB4C4[v0] = v9; /*0x1026259d*/
v10 = dword_10AAB4D4[v0]; /*0x102625a4*/
if ( v10 != 255 ) /*0x102625b1*/
{
sub_10232A30(a1: v10, a2: v9 >> 4); /*0x102625b8*/
v15 = 1; /*0x102625c0*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_10AAA2B4 + v6 + 1928) == 0 ) /*0x102625da*/
v12 |= 1 << v0; /*0x102625eb*/
}
else
{
v12 &= ~(1 << v0); /*0x10262602*/
}
v7 += 176; /*0x1026260e*/
++v0; /*0x1026261d*/
v6 += 472; /*0x1026261e*/
v13 += 176; /*0x1026262a*/
v14 += 24; /*0x1026262e*/
}
while ( v7 < 0x2C0 ); /*0x10262632*/
if ( v15 == 1 ) /*0x1026263d*/
sub_1023C4F0(a1: 0, a2: (int)v11, a3: 2u); /*0x10262648*/
return v12; /*0x10262650*/
}
else if ( *(_DWORD *)(dword_10AAA2B4 + 4448) != 0 ) /*0x10262498*/
{
v2 = *(_DWORD *)(dword_10AAA2B4 + 4448); /*0x102624a4*/
*(_DWORD *)(dword_10AAA2B4 + 4448) = 0; /*0x102624a6*/
sub_10273000(a1: dword_10AAA280, a2: 1000); /*0x102624ac*/
v3 = (char *)&unk_10AAB588; /*0x102624b4*/
for ( i = 4; i != 0; --i ) /*0x102624b9*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x102624cc*/
v2 &= ~(1 << v0); /*0x102624d9*/
LOBYTE(v0) = v0 + 1; /*0x102624db*/
v3 += 176; /*0x102624dc*/
}
return v2; /*0x102624e7*/
}
else
{
return 0; /*0x102624f2*/
}
}
