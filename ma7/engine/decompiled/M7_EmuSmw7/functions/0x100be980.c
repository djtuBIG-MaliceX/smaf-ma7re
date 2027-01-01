// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BE980
// address: 0x100be980
// end: 0x100bea23
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100BE980()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x100be991*/
v4[1] = 0; /*0x100be999*/
v4[2] = 1000; /*0x100be9a1*/
v3[0] = -1; /*0x100be9a9*/
v3[1] = -1; /*0x100be9ad*/
result = sub_10097780(a1: 0, a2: (int)&unk_1040E998, a3: 0x1200u); /*0x100be9b1*/
if ( result >= 0 ) /*0x100be9bb*/
{
result = sub_100978F0(a1: 0, a2: (int)&unk_1040FB98, a3: 0x600u); /*0x100be9c9*/
if ( result >= 0 ) /*0x100be9d3*/
{
for ( i = 0; i < 4; ++i ) /*0x100be9d6*/
sub_100BCA40(a1: 1, a2: 132, a3: i, a4: v4); /*0x100be9e5*/
if ( dword_1099056C != 2 ) /*0x100be9fa*/
{
for ( j = 0; j < 4; ++j ) /*0x100be9fc*/
sub_100BB690(a1: j); /*0x100bea00*/
}
sub_100978F0(a1: 0, a2: (int)v3, a3: 2u); /*0x100bea14*/
return 0; /*0x100bea1c*/
}
}
return result; /*0x100bea1f*/
}
