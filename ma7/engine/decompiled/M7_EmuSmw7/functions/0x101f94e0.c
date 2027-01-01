// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F94E0
// address: 0x101f94e0
// end: 0x101f9551
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F94E0(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x101f94e0*/
result = 0; /*0x101f94e7*/
if ( dword_10A6A0B8 == 0 && a1 >= 4 ) /*0x101f94f2*/
{
if ( dword_10A6B304 == 1 ) /*0x101f94fb*/
{
if ( dword_10A6B2E8 == 0x10000 ) /*0x101f9507*/
{
LOBYTE(result) = -1; /*0x101f9509*/
LOBYTE(v3) = 127; /*0x101f9513*/
BYTE2(v3) = 127; /*0x101f9516*/
}
else
{
result = dword_10A6B2E8 >> 1; /*0x101f951c*/
LOBYTE(v3) = (unsigned __int16)(dword_10A6B2E8 >> 1) >> 8; /*0x101f9523*/
BYTE2(v3) = v3; /*0x101f9526*/
}
}
else
{
LOBYTE(v3) = 0; /*0x101f952c*/
BYTE2(v3) = 0; /*0x101f952f*/
}
BYTE1(v3) = result; /*0x101f9533*/
HIBYTE(v3) = result; /*0x101f9537*/
return sub_101CD4C0(a1: 674, a2: (int)&v3, a3: 4u); /*0x101f9547*/
}
return result; /*0x101f9550*/
}
