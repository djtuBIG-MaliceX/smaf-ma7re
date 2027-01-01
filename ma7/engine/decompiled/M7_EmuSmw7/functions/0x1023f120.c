// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F120
// address: 0x1023f120
// end: 0x1023f194
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F120(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x1023f126*/
if ( result == -101 ) /*0x1023f131*/
{
v2 = a1 & 0xF; /*0x1023f133*/
if ( v2 <= 1 ) /*0x1023f139*/
{
v3 = sub_10223080(a1: dword_10A909D0, a2: v2); /*0x1023f14f*/
if ( v3 == 0 ) /*0x1023f156*/
{
if ( dword_10A909D4 != 0 ) /*0x1023f15f*/
*(_DWORD *)dword_10A909D4 = sub_10222A70(a1: dword_10A909D0, a2: v2, a3: 4, a4: nullptr); /*0x1023f17b*/
if ( dword_10A909D8 != nullptr ) /*0x1023f184*/
dword_10A909D8(a1: 0, a2: 0); /*0x1023f18a*/
}
return v3; /*0x1023f18f*/
}
else
{
return -1; /*0x1023f13b*/
}
}
return result; /*0x1023f13e*/
}
