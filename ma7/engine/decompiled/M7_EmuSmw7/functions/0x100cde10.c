// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDE10
// address: 0x100cde10
// end: 0x100cdf6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CDE10(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x100cde1e*/
{
v1 = 1; /*0x100cde29*/
if ( a1 >= 1 ) /*0x100cde2b*/
v1 = a1; /*0x100cde2d*/
}
else
{
v1 = 2; /*0x100cde20*/
}
if ( (unsigned __int8)byte_10775BE5 < 0x64u ) /*0x100cde36*/
{
v2 = (_DWORD *)((char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5); /*0x100cde3e*/
*v2 = 2; /*0x100cde43*/
v2[2] = 0; /*0x100cde49*/
v3 = v1 * (word_10775BE6 + 200); /*0x100cde5d*/
if ( v3 >= dword_10775BC4 ) /*0x100cde68*/
v2[2] = v3; /*0x100cde6f*/
else
v2[2] = dword_10775BC4; /*0x100cde6a*/
v2[7] = dword_10775BD8; /*0x100cde78*/
++byte_10775BE5; /*0x100cde7b*/
}
if ( a1 == 4 ) /*0x100cde84*/
{
*(_BYTE *)(dword_10776878 + 20) = 1; /*0x100cde8c*/
*(_BYTE *)(dword_10776878 + 22) = 1; /*0x100cde94*/
*(_BYTE *)(dword_10776878 + 21) = 1; /*0x100cde9d*/
*(_BYTE *)(dword_10776878 + 23) = 1; /*0x100cdea6*/
*(_BYTE *)(dword_10776878 + 24) = byte_10776872; /*0x100cdeb4*/
*(_BYTE *)(dword_10776878 + 25) = byte_10776873; /*0x100cdec2*/
}
else
{
if ( a1 != 3 ) /*0x100cdf00*/
return 0; /*0x100cdf00*/
*(_BYTE *)(dword_10776878 + 20) = 2; /*0x100cdf08*/
*(_BYTE *)(dword_10776878 + 22) = 2; /*0x100cdf12*/
*(_BYTE *)(dword_10776878 + 21) = 1; /*0x100cdf1b*/
*(_BYTE *)(dword_10776878 + 23) = 1; /*0x100cdf24*/
*(_BYTE *)(dword_10776878 + 24) = byte_10776872; /*0x100cdf32*/
*(_BYTE *)(dword_10776878 + 25) = byte_10776873; /*0x100cdf41*/
}
byte_10776872 = 1; /*0x100cdec7*/
byte_10776873 = 1; /*0x100cdecd*/
v4 = sub_100CD650(a1: 2u); /*0x100cded3*/
if ( v4 > 1 ) /*0x100cdedd*/
{
v5 = -1; /*0x100cdeef*/
if ( v4 + *(unsigned __int8 *)(dword_10776878 + 21) <= 255 ) /*0x100cdef6*/
*(_BYTE *)(dword_10776878 + 21) += v4 - 1; /*0x100cdf4d*/
else
*(_BYTE *)(dword_10776878 + 21) = -1; /*0x100cdef8*/
if ( v4 + *(unsigned __int8 *)(dword_10776878 + 23) <= 255 ) /*0x100cdf5e*/
v5 = v4 - 1 + *(_BYTE *)(dword_10776878 + 23); /*0x100cdf65*/
*(_BYTE *)(dword_10776878 + 23) = v5; /*0x100cdf67*/
}
return 0; /*0x100cdf6a*/
}
