// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BE2A0
// address: 0x100be2a0
// end: 0x100be4ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100BE2A0()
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

v0 = 0; /*0x100be2ab*/
v11[0] = -1; /*0x100be2ad*/
v11[1] = -1; /*0x100be2b2*/
v1 = *(_DWORD *)(dword_1098F30C + 1560) == 0; /*0x100be2b7*/
v15 = 0; /*0x100be2be*/
if ( !v1 /*0x100be2de*/
|| *(_DWORD *)(dword_1098F30C + 2032) != 0
|| *(_DWORD *)(dword_1098F30C + 2504) != 0
|| *(_DWORD *)(dword_1098F30C + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_1098F30C + 4448); /*0x100be359*/
*(_DWORD *)(dword_1098F30C + 4448) = 0; /*0x100be35d*/
sub_100CF5E0(a1: &unk_1098F2D8, a2: 1000); /*0x100be363*/
v6 = 0; /*0x100be36b*/
v14 = 0; /*0x100be36d*/
v13 = (char *)&unk_109905E0; /*0x100be371*/
v7 = 0; /*0x100be379*/
do /*0x100be482*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x100be390*/
{
v8 = *(_DWORD *)(dword_1098F30C + v6 + 1560); /*0x100be39b*/
if ( dword_10990568 == 0 ) /*0x100be3a9*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x100be3b6*/
{
result = sub_100BB690(a1: v0); /*0x100be3b8*/
v15 = 1; /*0x100be3bf*/
if ( result < 0 ) /*0x100be3c7*/
return result; /*0x100be3c7*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x100be3d3*/
{
v9 = *(__int16 *)(v14 + dword_10990470 + 8); /*0x100be3df*/
if ( dword_1099051C[v0] != v9 ) /*0x100be3eb*/
{
dword_1099051C[v0] = v9; /*0x100be3ed*/
v10 = dword_1099052C[v0]; /*0x100be3f4*/
if ( v10 != 255 ) /*0x100be401*/
{
sub_1008CF20(a1: v10, a2: v9 >> 4); /*0x100be408*/
v15 = 1; /*0x100be410*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_1098F30C + v6 + 1928) == 0 ) /*0x100be42a*/
v12 |= 1 << v0; /*0x100be43b*/
}
else
{
v12 &= ~(1 << v0); /*0x100be452*/
}
v7 += 176; /*0x100be45e*/
++v0; /*0x100be46d*/
v6 += 472; /*0x100be46e*/
v13 += 176; /*0x100be47a*/
v14 += 24; /*0x100be47e*/
}
while ( v7 < 0x2C0 ); /*0x100be482*/
if ( v15 == 1 ) /*0x100be48d*/
sub_100978F0(a1: 0, a2: (int)v11, a3: 2u); /*0x100be498*/
return v12; /*0x100be4a0*/
}
else if ( *(_DWORD *)(dword_1098F30C + 4448) != 0 ) /*0x100be2e8*/
{
v2 = *(_DWORD *)(dword_1098F30C + 4448); /*0x100be2f4*/
*(_DWORD *)(dword_1098F30C + 4448) = 0; /*0x100be2f6*/
sub_100CF5E0(a1: &unk_1098F2D8, a2: 1000); /*0x100be2fc*/
v3 = (char *)&unk_109905E0; /*0x100be304*/
for ( i = 4; i != 0; --i ) /*0x100be309*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x100be31c*/
v2 &= ~(1 << v0); /*0x100be329*/
LOBYTE(v0) = v0 + 1; /*0x100be32b*/
v3 += 176; /*0x100be32c*/
}
return v2; /*0x100be337*/
}
else
{
return 0; /*0x100be342*/
}
}
