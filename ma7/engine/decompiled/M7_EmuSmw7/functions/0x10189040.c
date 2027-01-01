// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10189040
// address: 0x10189040
// end: 0x101890b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10189040(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x10189040*/
result = 0; /*0x10189047*/
if ( dword_10A0F798 == 0 && a1 >= 4 ) /*0x10189052*/
{
if ( dword_10A109E4 == 1 ) /*0x1018905b*/
{
if ( dword_10A109C8 == 0x10000 ) /*0x10189067*/
{
LOBYTE(result) = -1; /*0x10189069*/
LOBYTE(v3) = 127; /*0x10189073*/
BYTE2(v3) = 127; /*0x10189076*/
}
else
{
result = dword_10A109C8 >> 1; /*0x1018907c*/
LOBYTE(v3) = (unsigned __int16)(dword_10A109C8 >> 1) >> 8; /*0x10189083*/
BYTE2(v3) = v3; /*0x10189086*/
}
}
else
{
LOBYTE(v3) = 0; /*0x1018908c*/
BYTE2(v3) = 0; /*0x1018908f*/
}
BYTE1(v3) = result; /*0x10189093*/
HIBYTE(v3) = result; /*0x10189097*/
return sub_10165C60(a1: 674, a2: (int)&v3, a3: 4u); /*0x101890a7*/
}
return result; /*0x101890b0*/
}
