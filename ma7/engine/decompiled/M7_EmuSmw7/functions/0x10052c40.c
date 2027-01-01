// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10052C40
// address: 0x10052c40
// end: 0x10052cb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10052C40(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x10052c40*/
result = 0; /*0x10052c47*/
if ( dword_107E9778 == 0 && a1 >= 4 ) /*0x10052c52*/
{
if ( dword_107EA9C4 == 1 ) /*0x10052c5b*/
{
if ( dword_107EA9A8 == 0x10000 ) /*0x10052c67*/
{
LOBYTE(result) = -1; /*0x10052c69*/
LOBYTE(v3) = 127; /*0x10052c73*/
BYTE2(v3) = 127; /*0x10052c76*/
}
else
{
result = dword_107EA9A8 >> 1; /*0x10052c7c*/
LOBYTE(v3) = (unsigned __int16)(dword_107EA9A8 >> 1) >> 8; /*0x10052c83*/
BYTE2(v3) = v3; /*0x10052c86*/
}
}
else
{
LOBYTE(v3) = 0; /*0x10052c8c*/
BYTE2(v3) = 0; /*0x10052c8f*/
}
BYTE1(v3) = result; /*0x10052c93*/
HIBYTE(v3) = result; /*0x10052c97*/
return sub_10025010(a1: 0x2A2u, a2: (int)&v3, a3: 4u); /*0x10052ca7*/
}
return result; /*0x10052cb0*/
}
