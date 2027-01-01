// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037EA0
// address: 0x10037ea0
// end: 0x10037fb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10037EA0(int a1)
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

if ( a1 == 0 ) /*0x10037ea6*/
return -2; /*0x10037ea8*/
v2 = *(_DWORD *)(a1 + 4); /*0x10037eaf*/
if ( v2 == 0 ) /*0x10037eb4*/
return -2; /*0x10037eb6*/
if ( *(_BYTE *)v2 != 1 ) /*0x10037ec0*/
return -1; /*0x10037ec2*/
if ( *(_BYTE *)(v2 + 31852) >= 3u ) /*0x10037ed1*/
{
v4 = *(_BYTE *)(v2 + 31858); /*0x10037ee2*/
if ( *(_BYTE *)(v2 + 31859) != 0 ) /*0x10037ee8*/
{
if ( v4 == -1 ) /*0x10037f0b*/
{
v3 = 384; /*0x10037f21*/
}
else
{
v3 = 67108992; /*0x10037f12*/
sub_1001A9C0(a1, a2: v4); /*0x10037f17*/
}
}
else if ( v4 == -1 ) /*0x10037eec*/
{
v3 = (int)&off_10000180; /*0x10037f02*/
}
else
{
v3 = 335544448; /*0x10037ef3*/
sub_1001A9C0(a1, a2: v4); /*0x10037ef8*/
}
}
else
{
v3 = 16777344; /*0x10037ed3*/
}
v5 = *(_BYTE *)(v2 + 31854); /*0x10037f26*/
if ( v5 == 1 || v5 == 2 ) /*0x10037f32*/
v3 |= 1u; /*0x10037f34*/
if ( *(_BYTE *)(v2 + 31861) != 32 ) /*0x10037f3e*/
v3 |= 0x40u; /*0x10037f40*/
v6 = ((unsigned __int8)(*(_BYTE *)(v2 + 10) & *(_BYTE *)(v2 + 11)) << 9) | v3; /*0x10037f50*/
v7 = (_BYTE *)(v2 + 31895); /*0x10037f52*/
for ( i = 32; i != 0; --i ) /*0x10037f58*/
{
if ( (*v7 & 7) != 0 ) /*0x10037f63*/
v6 |= 0x8000u; /*0x10037f65*/
++v7; /*0x10037f6b*/
}
v9 = (_BYTE *)(v2 + 31927); /*0x10037f6f*/
for ( j = 32; j != 0; --j ) /*0x10037f75*/
{
if ( (*v9 & 1) != 0 ) /*0x10037f83*/
v6 |= 0x10000u; /*0x10037f85*/
++v9; /*0x10037f8b*/
}
if ( *(_DWORD *)(v2 + 2848) != 0 ) /*0x10037f97*/
v6 |= 0x6000u; /*0x10037f99*/
if ( *(_DWORD *)(v2 + 2860) != 0 ) /*0x10037fa7*/
return v6 | 0x6000; /*0x10037fa9*/
return v6; /*0x10037ead*/
}
