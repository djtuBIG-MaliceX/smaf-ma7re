// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DDFA0
// address: 0x101ddfa0
// end: 0x101de0b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101DDFA0(int a1)
{
int v2; // esi
int v3; // edi
char v4; // al
char v5; // al
int v6; // edi
_BYTE *v7; // eax
int i; // ecx
_BYTE *v9; // eax
int j; // ecx

if ( a1 == 0 ) /*0x101ddfa6*/
return -2; /*0x101ddfa8*/
v2 = *(_DWORD *)(a1 + 4); /*0x101ddfaf*/
if ( v2 == 0 ) /*0x101ddfb4*/
return -2; /*0x101ddfb6*/
if ( *(_BYTE *)v2 != 1 ) /*0x101ddfc0*/
return -1; /*0x101ddfc2*/
if ( *(_BYTE *)(v2 + 31852) >= 3u ) /*0x101ddfd1*/
{
v4 = *(_BYTE *)(v2 + 31858); /*0x101ddfe2*/
if ( *(_BYTE *)(v2 + 31859) != 0 ) /*0x101ddfe8*/
{
if ( v4 == -1 ) /*0x101de00b*/
{
v3 = 384; /*0x101de021*/
}
else
{
v3 = 67108992; /*0x101de012*/
sub_101C2B40(a1, a2: v4); /*0x101de017*/
}
}
else if ( v4 == -1 ) /*0x101ddfec*/
{
v3 = (int)&off_10000180; /*0x101de002*/
}
else
{
v3 = 335544448; /*0x101ddff3*/
sub_101C2B40(a1, a2: v4); /*0x101ddff8*/
}
}
else
{
v3 = 16777344; /*0x101ddfd3*/
}
v5 = *(_BYTE *)(v2 + 31854); /*0x101de026*/
if ( v5 == 1 || v5 == 2 ) /*0x101de032*/
v3 |= 1u; /*0x101de034*/
if ( *(_BYTE *)(v2 + 31861) != 32 ) /*0x101de03e*/
v3 |= 0x40u; /*0x101de040*/
v6 = ((unsigned __int8)(*(_BYTE *)(v2 + 10) & *(_BYTE *)(v2 + 11)) << 9) | v3; /*0x101de050*/
v7 = (_BYTE *)(v2 + 31895); /*0x101de052*/
for ( i = 32; i != 0; --i ) /*0x101de058*/
{
if ( (*v7 & 7) != 0 ) /*0x101de063*/
v6 |= 0x8000u; /*0x101de065*/
++v7; /*0x101de06b*/
}
v9 = (_BYTE *)(v2 + 31927); /*0x101de06f*/
for ( j = 32; j != 0; --j ) /*0x101de075*/
{
if ( (*v9 & 1) != 0 ) /*0x101de083*/
v6 |= 0x10000u; /*0x101de085*/
++v9; /*0x101de08b*/
}
if ( *(_DWORD *)(v2 + 2848) != 0 ) /*0x101de097*/
v6 |= 0x6000u; /*0x101de099*/
if ( *(_DWORD *)(v2 + 2860) != 0 ) /*0x101de0a7*/
return v6 | 0x6000; /*0x101de0a9*/
return v6; /*0x101ddfad*/
}
