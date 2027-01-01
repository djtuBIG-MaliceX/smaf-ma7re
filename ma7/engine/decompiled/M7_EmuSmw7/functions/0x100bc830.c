// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BC830
// address: 0x100bc830
// end: 0x100bca40
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BC830@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
unsigned int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x100bc83e*/
v4 = 23 * a1 + 364; /*0x100bc843*/
if ( dword_1099055C != 0 ) /*0x100bc849*/
return 0; /*0x100bc849*/
if ( a2 == 0 ) /*0x100bc855*/
{
result = sub_10097B30(a1: 23 * a1 + 364, a2: v3 + 386); /*0x100bc96b*/
if ( result < 0 ) /*0x100bc975*/
return result; /*0x100bc975*/
result = sub_10097B30(a1: v3 + 456, a2: v3 + 478); /*0x100bc989*/
if ( result < 0 ) /*0x100bc993*/
return result; /*0x100bc993*/
result = sub_10097B30(a1: 643 - a1, a2: 643 - a1); /*0x100bc9a2*/
if ( result < 0 ) /*0x100bc9ac*/
return result; /*0x100bc9ac*/
result = sub_10097B30(a1: 650 - a1, a2: 650 - a1); /*0x100bc9bb*/
if ( result < 0 ) /*0x100bc9c5*/
return result; /*0x100bc9c5*/
result = sub_10097CF0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x100bc9cc*/
if ( result < 0 ) /*0x100bc9d6*/
return result; /*0x100bc9d6*/
v7 = 30 * a1; /*0x100bc9d8*/
result = sub_10097780(a1: v4, a2: (int)&unk_10413508 + v7, a3: 0x12u); /*0x100bc9e5*/
if ( result < 0 ) /*0x100bc9ef*/
return result; /*0x100bc9ef*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc9f5*/
if ( result < 0 ) /*0x100bc9ff*/
return result; /*0x100bc9ff*/
result = sub_10097CF0(a1: v3 + 456, a2: v3 + 457); /*0x100bca06*/
if ( result < 0 ) /*0x100bca10*/
return result; /*0x100bca10*/
result = sub_10097780(a1: v3 + 456, a2: (int)&unk_1041351A + v7, a3: 0xCu); /*0x100bca1c*/
if ( result < 0 ) /*0x100bca26*/
return result; /*0x100bca26*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bca2c*/
if ( result < 0 ) /*0x100bca36*/
return result; /*0x100bca36*/
return 0; /*0x100bca38*/
}
result = sub_10097CF0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x100bc860*/
if ( result >= 0 ) /*0x100bc86a*/
{
result = sub_10097780(a1: 23 * a1 + 364, a2: (int)&unk_104135A0 + 30 * a1, a3: 0x12u); /*0x100bc87f*/
if ( result >= 0 ) /*0x100bc889*/
{
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc893*/
if ( result >= 0 ) /*0x100bc89d*/
{
v6 = v3 + 456; /*0x100bc8a3*/
result = sub_10097CF0(a1: v6, a2: v6 + 1); /*0x100bc8ae*/
if ( result >= 0 ) /*0x100bc8b8*/
{
result = sub_10097780(a1: v6, a2: (int)&unk_104135B2 + 30 * a1, a3: 0xCu); /*0x100bc8c8*/
if ( result >= 0 ) /*0x100bc8d2*/
{
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc8dc*/
if ( result >= 0 ) /*0x100bc8e6*/
{
if ( dword_10990568 == 1 ) /*0x100bc8f3*/
{
v8 = -65; /*0x100bc8ff*/
v9 = -1; /*0x100bc904*/
sub_100978F0(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x100bc908*/
sub_100978F0(a1: v6, a2: (int)&v8, a3: 2u); /*0x100bc915*/
v8 = 127; /*0x100bc929*/
v9 = -1; /*0x100bc92e*/
sub_100978F0(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x100bc932*/
sub_100978F0(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x100bc946*/
}
else
{
sub_100BB690(a1); /*0x100bc956*/
}
return 0; /*0x100bc951*/
}
}
}
}
}
}
return result; /*0x100bc94e*/
}
