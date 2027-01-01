// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD1C0
// address: 0x101cd1c0
// end: 0x101cd310
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD1C0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
unsigned int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

v3 = a2; /*0x101cd1c9*/
if ( a2 == 0 ) /*0x101cd1d3*/
return 0; /*0x101cd1d5*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x101cd208*/
return -2; /*0x101cd301*/
v9[0] = a1 & 0x7F; /*0x101cd227*/
v9[1] = (a1 >> 7) & 0x7F; /*0x101cd22b*/
v9[2] = (a1 >> 14) | 0x80; /*0x101cd22f*/
if ( a2 >= 0x80 ) /*0x101cd233*/
{
v10 = a2 & 0x7F; /*0x101cd251*/
v11 = (a2 >> 7) | 0x80; /*0x101cd255*/
v5 = 5; /*0x101cd259*/
}
else
{
v10 = a2 | 0x80; /*0x101cd23a*/
v5 = 4; /*0x101cd23e*/
}
sub_101CC7A0(); /*0x101cd25f*/
v6 = sub_1021E9F0(a1: 0); /*0x101cd26b*/
if ( v6 != 0 ) /*0x101cd272*/
{
sub_101CC770(); /*0x101cd274*/
return v6; /*0x101cd279*/
}
else
{
sub_101ADEC0(a1: 3, a2: (int)v9, a3: v5); /*0x101cd293*/
while ( 1 ) /*0x101cd2a7*/
{
v7 = sub_1021E9F0(a1: 0); /*0x101cd2a7*/
if ( v7 != 0 ) /*0x101cd2ae*/
break; /*0x101cd2ae*/
v8 = 128; /*0x101cd2b6*/
if ( v3 <= 0x80 ) /*0x101cd2bb*/
v8 = v3; /*0x101cd2bd*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x101cd2c3*/
v3 -= v8; /*0x101cd2cb*/
if ( v3 == 0 ) /*0x101cd2cd*/
{
sub_101CC770(); /*0x101cd2cf*/
return 0; /*0x101cd2e5*/
}
}
sub_101CC770(); /*0x101cd2e6*/
return v7; /*0x101cd2ec*/
}
}
