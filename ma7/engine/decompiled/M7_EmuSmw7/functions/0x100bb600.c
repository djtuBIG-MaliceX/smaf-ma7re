// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BB600
// address: 0x100bb600
// end: 0x100bb68e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BB600(int a1, int a2, unsigned int a3)
{
int v3; // ecx
int result; // eax
int v5; // [esp+0h] [ebp-4h] BYREF

v5 = v3; /*0x100bb600*/
if ( dword_1099055C != 1 ) /*0x100bb608*/
return -1; /*0x100bb60a*/
result = sub_10097B30(a1: 0x2FBu, a2: 0x2FBu); /*0x100bb619*/
if ( result >= 0 ) /*0x100bb623*/
{
result = sub_10097B30(a1: 0x2FEu, a2: 0x2FEu); /*0x100bb62f*/
if ( result >= 0 ) /*0x100bb639*/
{
result = sub_100BAC00(a1: a3, a2, a3: a1); /*0x100bb64a*/
if ( result >= 0 ) /*0x100bb654*/
{
LOWORD(v5) = -129; /*0x100bb662*/
result = sub_100978F0(a1: 0x2FBu, a2: (int)&v5, a3: 2u); /*0x100bb66c*/
if ( result >= 0 ) /*0x100bb676*/
return sub_100978F0(a1: 0x2FEu, a2: (int)&v5, a3: 2u); /*0x100bb684*/
}
}
}
return result; /*0x100bb60e*/
}
