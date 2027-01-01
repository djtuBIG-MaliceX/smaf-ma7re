// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025E990
// address: 0x1025e990
// end: 0x1025ea01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025E990(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x1025e990*/
result = 0; /*0x1025e997*/
if ( dword_10AAA270 == 0 && a1 >= 4 ) /*0x1025e9a2*/
{
if ( dword_10AAB4BC == 1 ) /*0x1025e9ab*/
{
if ( dword_10AAB4A0 == 0x10000 ) /*0x1025e9b7*/
{
LOBYTE(result) = -1; /*0x1025e9b9*/
LOBYTE(v3) = 127; /*0x1025e9c3*/
BYTE2(v3) = 127; /*0x1025e9c6*/
}
else
{
result = dword_10AAB4A0 >> 1; /*0x1025e9cc*/
LOBYTE(v3) = (unsigned __int16)(dword_10AAB4A0 >> 1) >> 8; /*0x1025e9d3*/
BYTE2(v3) = v3; /*0x1025e9d6*/
}
}
else
{
LOBYTE(v3) = 0; /*0x1025e9dc*/
BYTE2(v3) = 0; /*0x1025e9df*/
}
BYTE1(v3) = result; /*0x1025e9e3*/
HIBYTE(v3) = result; /*0x1025e9e7*/
return sub_1023C4F0(a1: 674, a2: (int)&v3, a3: 4u); /*0x1025e9f7*/
}
return result; /*0x1025ea00*/
}
