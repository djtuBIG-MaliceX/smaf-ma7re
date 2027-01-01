// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FD680
// address: 0x101fd680
// end: 0x101fd723
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101FD680()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x101fd691*/
v4[1] = 0; /*0x101fd699*/
v4[2] = 1000; /*0x101fd6a1*/
v3[0] = -1; /*0x101fd6a9*/
v3[1] = -1; /*0x101fd6ad*/
result = sub_101CD350(a1: 0, a2: (int)&unk_10676160, a3: 0x1200u); /*0x101fd6b1*/
if ( result >= 0 ) /*0x101fd6bb*/
{
result = sub_101CD4C0(a1: 0, a2: (int)&unk_10677360, a3: 0x600u); /*0x101fd6c9*/
if ( result >= 0 ) /*0x101fd6d3*/
{
for ( i = 0; i < 4; ++i ) /*0x101fd6d6*/
sub_101FB740(a1: 1, a2: 132, a3: i, a4: v4); /*0x101fd6e5*/
if ( dword_10A6B35C != 2 ) /*0x101fd6fa*/
{
for ( j = 0; j < 4; ++j ) /*0x101fd6fc*/
sub_101FA390(a1: j); /*0x101fd700*/
}
sub_101CD4C0(a1: 0, a2: (int)v3, a3: 2u); /*0x101fd714*/
return 0; /*0x101fd71c*/
}
}
return result; /*0x101fd71f*/
}
