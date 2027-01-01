// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10189E60
// address: 0x10189e60
// end: 0x10189eee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10189E60(int a1, int a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
int v5; // [esp+0h] [ebp-4h] BYREF

v5 = v3; /*0x10189e60*/
if ( dword_10A10A2C != 1 ) /*0x10189e68*/
return -1; /*0x10189e6a*/
result = sub_10165EA0(a1: 0x2FBu, a2: 0x2FBu); /*0x10189e79*/
if ( result >= 0 ) /*0x10189e83*/
{
result = sub_10165EA0(a1: 0x2FEu, a2: 0x2FEu); /*0x10189e8f*/
if ( result >= 0 ) /*0x10189e99*/
{
result = sub_10189460(a1: a3, a2, a3: a1); /*0x10189eaa*/
if ( result >= 0 ) /*0x10189eb4*/
{
LOWORD(v5) = -129; /*0x10189ec2*/
result = sub_10165C60(a1: 763, a2: (int)&v5, a3: 2u); /*0x10189ecc*/
if ( result >= 0 ) /*0x10189ed6*/
return sub_10165C60(a1: 766, a2: (int)&v5, a3: 2u); /*0x10189ee4*/
}
}
}
return result; /*0x10189e6e*/
}
