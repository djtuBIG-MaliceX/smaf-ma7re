// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053E90
// address: 0x10053e90
// end: 0x10054057
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10053E90@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x10053e92*/
dword_107EAA18 = a1; /*0x10053e98*/
if ( a1 == 1 ) /*0x10053e9d*/
{
v2 = 364; /*0x10053ea5*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x10053eaa*/
{
sub_10025250(a1: dword_1076C2A0[2 * v1], a2: dword_1076C2A0[2 * v1]); /*0x10053eb9*/
sub_10025250(a1: dword_1076C2A4[2 * v1], a2: dword_1076C2A4[2 * v1]); /*0x10053ec7*/
v7 = -65; /*0x10053ed4*/
v8 = -1; /*0x10053ed9*/
sub_10025250(a1: v2, a2: v2 + 22); /*0x10053ede*/
sub_10025010(a1: v2, a2: (int)&v7, a3: 2u); /*0x10053eeb*/
sub_10025250(a1: v2 + 92, a2: v2 + 114); /*0x10053ef5*/
sub_10025010(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x10053f05*/
sub_10025250(a1: i - 9, a2: i - 8); /*0x10053f12*/
sub_10025250(a1: i - 1, a2: i); /*0x10053f1f*/
v7 = 127; /*0x10053f33*/
v8 = -1; /*0x10053f38*/
sub_10025010(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x10053f3d*/
sub_10025010(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x10053f51*/
if ( dword_107EA9DC[v1] != 255 ) /*0x10053f65*/
{
dword_107EA9CC[v1] = 0x4000; /*0x10053f67*/
sub_1001A970(a1: dword_107EA9DC[v1], a2: 0x400u); /*0x10053f7f*/
}
if ( sub_100686D0(a1: dword_107E9780) == 1 ) /*0x10053f99*/
{
v7 = 0; /*0x10053fa9*/
v8 = 0; /*0x10053fae*/
sub_10025010(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x10053fb3*/
}
if ( dword_107E9778 == 0 ) /*0x10053fc2*/
sub_10025250(a1: v1 + 670, a2: v1 + 670); /*0x10053fcc*/
++v1; /*0x10053fd7*/
v2 += 23; /*0x10053fd8*/
}
return 0; /*0x10053fea*/
}
else
{
v5 = 0; /*0x10053fef*/
do /*0x1005404f*/
{
sub_10053AF0(a1: v1); /*0x10053ff1*/
if ( dword_107EA9EC[v1] == 2 ) /*0x10053ffe*/
dword_107EA9CC[v1] = 0x4000; /*0x10054000*/
else
dword_107EA9CC[v1] = *(__int16 *)(v5 + dword_107EA920 + 8); /*0x10054018*/
v6 = dword_107EA9DC[v1]; /*0x1005401f*/
if ( v6 != 255 ) /*0x1005402b*/
sub_1001A970(a1: v6, a2: (unsigned int)dword_107EA9CC[v1] >> 4); /*0x10054039*/
sub_10052B70(a1: v1++); /*0x10054043*/
v5 += 24; /*0x10054049*/
}
while ( v1 < 4 ); /*0x1005404f*/
return 0; /*0x10054052*/
}
}
