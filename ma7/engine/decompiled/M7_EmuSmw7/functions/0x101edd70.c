// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EDD70
// address: 0x101edd70
// end: 0x101eddce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EDD70(int a1, int a2, int a3, int a4, int a5)
{
unsigned __int8 v5; // dl
_DWORD *v6; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101edd77*/
{
v5 = *(_BYTE *)(a1 + 1948); /*0x101edd7d*/
*(_BYTE *)(a1 + 1948) = v5 + 1; /*0x101edd88*/
v6 = (_DWORD *)(a1 + 20 * v5 + 1952); /*0x101edd95*/
v6[2] = a3; /*0x101edd9c*/
v6[1] = a2; /*0x101eddad*/
*v6 = 21; /*0x101eddb0*/
v6[3] = a4 + (a5 << 7); /*0x101eddb6*/
v6[4] = 0; /*0x101eddb9*/
result = (a2 << 12) + *(_DWORD *)(a1 + 60); /*0x101eddc6*/
*(_DWORD *)(a1 + 60) = result; /*0x101eddc8*/
}
return result; /*0x101eddcc*/
}
