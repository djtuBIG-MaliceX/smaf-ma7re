// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F040
// address: 0x1023f040
// end: 0x1023f0da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F040(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x1023f046*/
result = sub_10005D00(); /*0x1023f04c*/
if ( result == -101 ) /*0x1023f057*/
{
v4 = a1 & 0xF; /*0x1023f059*/
if ( v4 <= 1 ) /*0x1023f05f*/
{
v5 = sub_10222A70(a1: dword_10A909D0, a2: v4, a3: 5, a4: nullptr); /*0x1023f074*/
if ( v5 <= a2 ) /*0x1023f07e*/
v2 = v5 - 1; /*0x1023f080*/
v6 = sub_10222FB0(a1: dword_10A909D0, a2: v4, a3: v2); /*0x1023f095*/
if ( v6 == 0 ) /*0x1023f09c*/
{
if ( dword_10A909D4 != 0 ) /*0x1023f0a5*/
*(_DWORD *)dword_10A909D4 = sub_10222A70(a1: dword_10A909D0, a2: v4, a3: 4, a4: nullptr); /*0x1023f0c1*/
if ( dword_10A909D8 != nullptr ) /*0x1023f0ca*/
dword_10A909D8(a1: 0, a2: 0); /*0x1023f0d0*/
}
return v6; /*0x1023f0d5*/
}
else
{
return -1; /*0x1023f062*/
}
}
return result; /*0x1023f061*/
}
