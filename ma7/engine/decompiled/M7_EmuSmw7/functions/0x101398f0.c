// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101398F0
// address: 0x101398f0
// end: 0x10139a3a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101398F0(unsigned int a1)
{
int result; // eax
int v2; // ecx
int v3; // edi
unsigned int v4; // esi
int v5; // esi

if ( dword_109DA7E8 == 0 ) /*0x101398f7*/
return -1; /*0x101398f9*/
if ( a1 > dword_109DA7EC || dword_109DA7F0 != -1 && a1 > dword_109DA7F0 ) /*0x1013991e*/
return -2; /*0x1013990b*/
result = sub_101396B0(a1: 0); /*0x10139922*/
if ( result == 0 ) /*0x1013992c*/
{
sub_100FDE70(); /*0x10139932*/
sub_100DF850(); /*0x1013993b*/
sub_100DF850(); /*0x10139944*/
if ( byte_109DA7E4 != 1 && (dword_109DA7F8 == 2 || dword_109DA7F8 == 3) && (unsigned int)dword_109DA800 <= 0x5DC0 ) /*0x1013997e*/
{
sub_100DF850(); /*0x10139997*/
sub_100DF850(); /*0x101399a0*/
byte_109DA7E2 = 1; /*0x101399a5*/
}
else
{
sub_100DF850(); /*0x10139980*/
sub_100DF850(); /*0x10139989*/
byte_109DA7E2 = 0; /*0x1013998e*/
}
v3 = dword_109DA7F0; /*0x101399b1*/
dword_109DA7F4 = a1; /*0x101399ba*/
if ( dword_109DA7F0 == -1 || a1 != dword_109DA7F0 ) /*0x101399c4*/
{
v4 = sub_10138EB0(a1: v2, a2: 0x4000u); /*0x101399d0*/
if ( v4 >= 4 || byte_109DA7E1 != 1 ) /*0x101399de*/
{
sub_10138EE0(a1: a1 + dword_109DA7E8, a2: v4); /*0x101399e9*/
v3 = dword_109DA7F0; /*0x101399ee*/
}
dword_109DA7F4 += v4; /*0x101399f7*/
}
if ( v3 != -1 && dword_109DA7F4 == v3 ) /*0x10139a08*/
byte_109DA7E0 = 1; /*0x10139a0a*/
sub_100DF850(); /*0x10139a15*/
sub_100DF850(); /*0x10139a1e*/
v5 = sub_101396B0(a1: 1); /*0x10139a2d*/
sub_100FDE40(); /*0x10139a2f*/
return v5; /*0x10139a35*/
}
return result; /*0x101398fc*/
}
