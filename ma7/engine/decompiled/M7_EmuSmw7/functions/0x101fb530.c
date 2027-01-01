// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FB530
// address: 0x101fb530
// end: 0x101fb740
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101FB530@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x101fb53e*/
v4 = 23 * a1 + 364; /*0x101fb543*/
if ( dword_10A6B34C != 0 ) /*0x101fb549*/
return 0; /*0x101fb549*/
if ( a2 == 0 ) /*0x101fb555*/
{
result = sub_101CD700(a1: 23 * a1 + 364, a2: v3 + 386); /*0x101fb66b*/
if ( result < 0 ) /*0x101fb675*/
return result; /*0x101fb675*/
result = sub_101CD700(a1: v3 + 456, a2: v3 + 478); /*0x101fb689*/
if ( result < 0 ) /*0x101fb693*/
return result; /*0x101fb693*/
result = sub_101CD700(a1: 643 - a1, a2: 643 - a1); /*0x101fb6a2*/
if ( result < 0 ) /*0x101fb6ac*/
return result; /*0x101fb6ac*/
result = sub_101CD700(a1: 650 - a1, a2: 650 - a1); /*0x101fb6bb*/
if ( result < 0 ) /*0x101fb6c5*/
return result; /*0x101fb6c5*/
result = sub_101CD8C0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x101fb6cc*/
if ( result < 0 ) /*0x101fb6d6*/
return result; /*0x101fb6d6*/
v7 = 30 * a1; /*0x101fb6d8*/
result = sub_101CD350(a1: v4, a2: (int)&unk_1067ACD0 + v7, a3: 0x12u); /*0x101fb6e5*/
if ( result < 0 ) /*0x101fb6ef*/
return result; /*0x101fb6ef*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb6f5*/
if ( result < 0 ) /*0x101fb6ff*/
return result; /*0x101fb6ff*/
result = sub_101CD8C0(a1: v3 + 456, a2: v3 + 457); /*0x101fb706*/
if ( result < 0 ) /*0x101fb710*/
return result; /*0x101fb710*/
result = sub_101CD350(a1: v3 + 456, a2: (int)&unk_1067ACE2 + v7, a3: 0xCu); /*0x101fb71c*/
if ( result < 0 ) /*0x101fb726*/
return result; /*0x101fb726*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb72c*/
if ( result < 0 ) /*0x101fb736*/
return result; /*0x101fb736*/
return 0; /*0x101fb738*/
}
result = sub_101CD8C0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x101fb560*/
if ( result >= 0 ) /*0x101fb56a*/
{
result = sub_101CD350(a1: 23 * a1 + 364, a2: (int)&unk_1067AD68 + 30 * a1, a3: 0x12u); /*0x101fb57f*/
if ( result >= 0 ) /*0x101fb589*/
{
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb593*/
if ( result >= 0 ) /*0x101fb59d*/
{
v6 = v3 + 456; /*0x101fb5a3*/
result = sub_101CD8C0(a1: v6, a2: v6 + 1); /*0x101fb5ae*/
if ( result >= 0 ) /*0x101fb5b8*/
{
result = sub_101CD350(a1: v6, a2: (int)&unk_1067AD7A + 30 * a1, a3: 0xCu); /*0x101fb5c8*/
if ( result >= 0 ) /*0x101fb5d2*/
{
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb5dc*/
if ( result >= 0 ) /*0x101fb5e6*/
{
if ( dword_10A6B358 == 1 ) /*0x101fb5f3*/
{
v8 = -65; /*0x101fb5ff*/
v9 = -1; /*0x101fb604*/
sub_101CD4C0(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x101fb608*/
sub_101CD4C0(a1: v6, a2: (int)&v8, a3: 2u); /*0x101fb615*/
v8 = 127; /*0x101fb629*/
v9 = -1; /*0x101fb62e*/
sub_101CD4C0(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x101fb632*/
sub_101CD4C0(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x101fb646*/
}
else
{
sub_101FA390(a1); /*0x101fb656*/
}
return 0; /*0x101fb651*/
}
}
}
}
}
}
return result; /*0x101fb64e*/
}
