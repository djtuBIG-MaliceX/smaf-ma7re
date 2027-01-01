// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C52E0
// address: 0x100c52e0
// end: 0x100c5444
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C52E0(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x100c52ed*/
{
v1 = 1; /*0x100c52fb*/
}
else if ( a1 > 2 ) /*0x100c52f2*/
{
v1 = 2; /*0x100c52ff*/
}
else
{
v1 = a1; /*0x100c52f4*/
}
if ( (unsigned __int8)byte_107746B4 < 0x64u ) /*0x100c530b*/
{
v2 = (_DWORD *)((char *)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4); /*0x100c5313*/
*v2 = 2; /*0x100c5318*/
v2[2] = 0; /*0x100c531e*/
v3 = v1 * (word_107746B6 + 200); /*0x100c5332*/
if ( v3 >= dword_10774694 ) /*0x100c533d*/
v2[2] = v3; /*0x100c5344*/
else
v2[2] = dword_10774694; /*0x100c533f*/
v2[6] = dword_107746A8; /*0x100c534d*/
++byte_107746B4; /*0x100c5350*/
}
if ( a1 == 4 ) /*0x100c5359*/
{
*(_BYTE *)(dword_107751BC + 17) = 1; /*0x100c5361*/
*(_BYTE *)(dword_107751BC + 18) = 1; /*0x100c5369*/
*(_BYTE *)(dword_107751BC + 19) = 1; /*0x100c5372*/
*(_BYTE *)(dword_107751BC + 20) = 1; /*0x100c537b*/
*(_BYTE *)(dword_107751BC + 21) = byte_107751AE; /*0x100c5389*/
*(_BYTE *)(dword_107751BC + 22) = byte_107751AF; /*0x100c5397*/
}
else
{
if ( a1 != 3 ) /*0x100c53d5*/
return 0; /*0x100c53d5*/
*(_BYTE *)(dword_107751BC + 17) = 2; /*0x100c53dd*/
*(_BYTE *)(dword_107751BC + 19) = 2; /*0x100c53e7*/
*(_BYTE *)(dword_107751BC + 18) = 1; /*0x100c53f0*/
*(_BYTE *)(dword_107751BC + 20) = 1; /*0x100c53f9*/
*(_BYTE *)(dword_107751BC + 21) = byte_107751AE; /*0x100c5407*/
*(_BYTE *)(dword_107751BC + 22) = byte_107751AF; /*0x100c5416*/
}
byte_107751AE = 1; /*0x100c539c*/
byte_107751AF = 1; /*0x100c53a2*/
v4 = sub_100C4C70(a1: 2u); /*0x100c53a8*/
if ( v4 > 1 ) /*0x100c53b2*/
{
v5 = -1; /*0x100c53c4*/
if ( v4 + *(unsigned __int8 *)(dword_107751BC + 18) <= 255 ) /*0x100c53cb*/
*(_BYTE *)(dword_107751BC + 18) += v4 - 1; /*0x100c5422*/
else
*(_BYTE *)(dword_107751BC + 18) = -1; /*0x100c53cd*/
if ( v4 + *(unsigned __int8 *)(dword_107751BC + 20) <= 255 ) /*0x100c5433*/
v5 = v4 - 1 + *(_BYTE *)(dword_107751BC + 20); /*0x100c543a*/
*(_BYTE *)(dword_107751BC + 20) = v5; /*0x100c543c*/
}
return 0; /*0x100c543f*/
}
