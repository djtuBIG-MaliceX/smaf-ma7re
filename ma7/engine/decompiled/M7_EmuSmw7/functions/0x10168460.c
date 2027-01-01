// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168460
// address: 0x10168460
// end: 0x101684fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168460(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x10168466*/
result = sub_10005D00(); /*0x1016846c*/
if ( result == -101 ) /*0x10168477*/
{
v4 = a1 & 0xF; /*0x10168479*/
if ( v4 <= 1 ) /*0x1016847f*/
{
v5 = sub_1014AFE0(a1: dword_109F5E48, a2: v4, a3: 5, a4: nullptr); /*0x10168494*/
if ( v5 <= a2 ) /*0x1016849e*/
v2 = v5 - 1; /*0x101684a0*/
v6 = sub_1014B440(a1: dword_109F5E48, a2: v4, a3: v2); /*0x101684b5*/
if ( v6 == 0 ) /*0x101684bc*/
{
if ( dword_109F5E4C != 0 ) /*0x101684c5*/
*(_DWORD *)dword_109F5E4C = sub_1014AFE0(a1: dword_109F5E48, a2: v4, a3: 4, a4: nullptr); /*0x101684e1*/
if ( dword_109F5E50 != nullptr ) /*0x101684ea*/
dword_109F5E50(a1: 0, a2: 0); /*0x101684f0*/
}
return v6; /*0x101684f5*/
}
else
{
return -1; /*0x10168482*/
}
}
return result; /*0x10168481*/
}
