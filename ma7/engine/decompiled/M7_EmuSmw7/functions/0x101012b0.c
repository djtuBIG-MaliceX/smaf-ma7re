// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101012B0
// address: 0x101012b0
// end: 0x101012fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101012B0()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x101012b5*/
if ( result == -101 ) /*0x101012c0*/
{
v1 = sub_100E40D0(); /*0x101012c8*/
if ( v1 == 0 ) /*0x101012cc*/
{
dword_109B5BE0 = sub_100E3660(a1: 1u); /*0x101012d8*/
dword_109B5BE4 = 0; /*0x101012dd*/
dword_109B5BE8 = (int)sub_100E40C0; /*0x101012e3*/
dword_109B5BEC = 0; /*0x101012ed*/
dword_109B5BF0 = 0; /*0x101012f3*/
}
return v1; /*0x101012f9*/
}
return result; /*0x101012fc*/
}
