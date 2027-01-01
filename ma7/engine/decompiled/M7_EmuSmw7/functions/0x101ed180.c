// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED180
// address: 0x101ed180
// end: 0x101ed1ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ED180(int a1, int a2, int a3, int a4)
{
int v4; // edi
unsigned __int8 v5; // dl
_DWORD *v6; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101ed187*/
{
v4 = a4; /*0x101ed1a2*/
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 5120 ) /*0x101ed1a6*/
v4 = ((_BYTE)a4 - 35) & 0x7F; /*0x101ed1ab*/
v5 = *(_BYTE *)(a1 + 1948); /*0x101ed1ae*/
v6 = (_DWORD *)(a1 + 20 * v5 + 1952); /*0x101ed1ba*/
*(_BYTE *)(a1 + 1948) = v5 + 1; /*0x101ed1c3*/
v6[1] = a2; /*0x101ed1c9*/
v6[2] = a3; /*0x101ed1cc*/
v6[3] = v4; /*0x101ed1cf*/
*v6 = 1; /*0x101ed1d2*/
v6[4] = 0; /*0x101ed1d8*/
result = (a2 << 12) + *(_DWORD *)(a1 + 60); /*0x101ed1e5*/
*(_DWORD *)(a1 + 60) = result; /*0x101ed1e8*/
}
return result; /*0x101ed1ec*/
}
