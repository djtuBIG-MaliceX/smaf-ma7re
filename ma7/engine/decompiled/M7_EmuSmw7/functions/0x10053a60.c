// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053A60
// address: 0x10053a60
// end: 0x10053aee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10053A60(int a1, int a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
int v5; // [esp+0h] [ebp-4h] BYREF

v5 = v3; /*0x10053a60*/
if ( dword_107EAA0C != 1 ) /*0x10053a68*/
return -1; /*0x10053a6a*/
result = sub_10025250(a1: 0x2FBu, a2: 0x2FBu); /*0x10053a79*/
if ( result >= 0 ) /*0x10053a83*/
{
result = sub_10025250(a1: 0x2FEu, a2: 0x2FEu); /*0x10053a8f*/
if ( result >= 0 ) /*0x10053a99*/
{
result = sub_10053060(a1: a3, a2, a3: a1); /*0x10053aaa*/
if ( result >= 0 ) /*0x10053ab4*/
{
LOWORD(v5) = -129; /*0x10053ac2*/
result = sub_10025010(a1: 0x2FBu, a2: (int)&v5, a3: 2u); /*0x10053acc*/
if ( result >= 0 ) /*0x10053ad6*/
return sub_10025010(a1: 0x2FEu, a2: (int)&v5, a3: 2u); /*0x10053ae4*/
}
}
}
return result; /*0x10053a6e*/
}
