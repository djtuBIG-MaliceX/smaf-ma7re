// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BA7E0
// address: 0x100ba7e0
// end: 0x100ba851
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BA7E0(unsigned int a1)
{
int v1; // ecx
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = v1; /*0x100ba7e0*/
result = 0; /*0x100ba7e7*/
if ( dword_1098F2C8 == 0 && a1 >= 4 ) /*0x100ba7f2*/
{
if ( dword_10990514 == 1 ) /*0x100ba7fb*/
{
if ( dword_109904F8 == 0x10000 ) /*0x100ba807*/
{
LOBYTE(result) = -1; /*0x100ba809*/
LOBYTE(v3) = 127; /*0x100ba813*/
BYTE2(v3) = 127; /*0x100ba816*/
}
else
{
result = dword_109904F8 >> 1; /*0x100ba81c*/
LOBYTE(v3) = (unsigned __int16)(dword_109904F8 >> 1) >> 8; /*0x100ba823*/
BYTE2(v3) = v3; /*0x100ba826*/
}
}
else
{
LOBYTE(v3) = 0; /*0x100ba82c*/
BYTE2(v3) = 0; /*0x100ba82f*/
}
BYTE1(v3) = result; /*0x100ba833*/
HIBYTE(v3) = result; /*0x100ba837*/
return sub_100978F0(a1: 0x2A2u, a2: (int)&v3, a3: 4u); /*0x100ba847*/
}
return result; /*0x100ba850*/
}
