// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4390
// address: 0x101e4390
// end: 0x101e43f5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101E4390(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x101e4399*/
result = 256; /*0x101e439c*/
do /*0x101e43f0*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x101e43a4*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x101e43ac*/
*(_BYTE *)(a1 + 2064) = 7; /*0x101e43b2*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x101e43bb*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x101e43c1*/
}
if ( ((unsigned __int8)byte_10664D18[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x101e43da*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x101e43dc*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x101e43e6*/
}
while ( result >= 0x100 ); /*0x101e43f0*/
return result; /*0x101e43f2*/
}
