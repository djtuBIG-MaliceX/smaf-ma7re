// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018A290
// address: 0x1018a290
// end: 0x1018a457
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1018A290@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x1018a292*/
dword_10A10A38 = a1; /*0x1018a298*/
if ( a1 == 1 ) /*0x1018a29d*/
{
v2 = 364; /*0x1018a2a5*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x1018a2aa*/
{
sub_10165EA0(a1: dword_10784B28[2 * v1], a2: dword_10784B28[2 * v1]); /*0x1018a2b9*/
sub_10165EA0(a1: dword_10784B2C[2 * v1], a2: dword_10784B2C[2 * v1]); /*0x1018a2c7*/
v7 = -65; /*0x1018a2d4*/
v8 = -1; /*0x1018a2d9*/
sub_10165EA0(a1: v2, a2: v2 + 22); /*0x1018a2de*/
sub_10165C60(a1: v2, a2: (int)&v7, a3: 2u); /*0x1018a2eb*/
sub_10165EA0(a1: v2 + 92, a2: v2 + 114); /*0x1018a2f5*/
sub_10165C60(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x1018a305*/
sub_10165EA0(a1: i - 9, a2: i - 8); /*0x1018a312*/
sub_10165EA0(a1: i - 1, a2: i); /*0x1018a31f*/
v7 = 127; /*0x1018a333*/
v8 = -1; /*0x1018a338*/
sub_10165C60(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x1018a33d*/
sub_10165C60(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x1018a351*/
if ( dword_10A109FC[v1] != 255 ) /*0x1018a365*/
{
dword_10A109EC[v1] = 0x4000; /*0x1018a367*/
sub_1015B810(a1: dword_10A109FC[v1], a2: 0x400u); /*0x1018a37f*/
}
if ( sub_100686D0(a1: dword_10A0F7A0) ) /*0x1018a38e*/
{
v7 = 0; /*0x1018a3a9*/
v8 = 0; /*0x1018a3ae*/
sub_10165C60(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x1018a3b3*/
}
if ( dword_10A0F798 == 0 ) /*0x1018a3c2*/
sub_10165EA0(a1: v1 + 670, a2: v1 + 670); /*0x1018a3cc*/
++v1; /*0x1018a3d7*/
v2 += 23; /*0x1018a3d8*/
}
return 0; /*0x1018a3ea*/
}
else
{
v5 = 0; /*0x1018a3ef*/
do /*0x1018a44f*/
{
sub_10189EF0(a1: v1); /*0x1018a3f1*/
if ( dword_10A10A0C[v1] == 2 ) /*0x1018a3fe*/
dword_10A109EC[v1] = 0x4000; /*0x1018a400*/
else
dword_10A109EC[v1] = *(__int16 *)(v5 + dword_10A10940 + 8); /*0x1018a418*/
v6 = dword_10A109FC[v1]; /*0x1018a41f*/
if ( v6 != 255 ) /*0x1018a42b*/
sub_1015B810(a1: v6, a2: (unsigned int)dword_10A109EC[v1] >> 4); /*0x1018a439*/
sub_10188F70(a1: v1++); /*0x1018a443*/
v5 += 24; /*0x1018a449*/
}
while ( v1 < 4 ); /*0x1018a44f*/
return 0; /*0x1018a452*/
}
}
