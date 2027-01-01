// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10121B90
// address: 0x10121b90
// end: 0x10121c01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10121B90(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x10121b90*/
result = 0; /*0x10121b97*/
if ( dword_109CF530 == 0 && a1 >= 4 ) /*0x10121ba2*/
{
if ( dword_109D077C == 1 ) /*0x10121bab*/
{
if ( dword_109D0760 == 0x10000 ) /*0x10121bb7*/
{
LOBYTE(result) = -1; /*0x10121bb9*/
LOBYTE(v3) = 127; /*0x10121bc3*/
BYTE2(v3) = 127; /*0x10121bc6*/
}
else
{
result = dword_109D0760 >> 1; /*0x10121bcc*/
LOBYTE(v3) = (unsigned __int16)(dword_109D0760 >> 1) >> 8; /*0x10121bd3*/
BYTE2(v3) = v3; /*0x10121bd6*/
}
}
else
{
LOBYTE(v3) = 0; /*0x10121bdc*/
BYTE2(v3) = 0; /*0x10121bdf*/
}
BYTE1(v3) = result; /*0x10121be3*/
HIBYTE(v3) = result; /*0x10121be7*/
return sub_100FEB90(a1: 674, a2: (int)&v3, a3: 4u); /*0x10121bf7*/
}
return result; /*0x10121c00*/
}
