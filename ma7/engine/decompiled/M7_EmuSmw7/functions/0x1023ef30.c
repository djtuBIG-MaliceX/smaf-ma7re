// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EF30
// address: 0x1023ef30
// end: 0x1023efad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EF30(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x1023ef36*/
if ( result == -101 ) /*0x1023ef41*/
{
v2 = a1 & 0xF; /*0x1023ef43*/
if ( v2 <= 1 ) /*0x1023ef49*/
{
sub_10223080(a1: dword_10A909D0, a2: v2); /*0x1023ef5a*/
v3 = sub_10222A70(a1: dword_10A909D0, a2: v2, a3: 4, a4: nullptr); /*0x1023ef7c*/
result = sub_10222A00(a1: dword_10A909D0, a2: v2); /*0x1023ef7e*/
if ( result >= 0 ) /*0x1023ef88*/
{
if ( dword_10A909D4 != 0 ) /*0x1023ef92*/
*(_DWORD *)dword_10A909D4 = v3; /*0x1023ef94*/
dword_10A909D8 = (int)sub_100E40C0; /*0x1023ef96*/
dword_10A909D4 = 0; /*0x1023efa0*/
}
}
else
{
return -1; /*0x1023ef4b*/
}
}
return result; /*0x1023ef4e*/
}
