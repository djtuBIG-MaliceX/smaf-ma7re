// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0370
// address: 0x100c0370
// end: 0x100c039d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0370(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x100c037b*/
if ( a2 != 0 ) /*0x100c0380*/
{
*(_DWORD *)(result + dword_10991500 + 28) = a2; /*0x100c0398*/
}
else
{
v3 = *(_DWORD *)(result + dword_10991500 + 4); /*0x100c0388*/
result += dword_10991500; /*0x100c038c*/
*(_DWORD *)(result + 28) = v3; /*0x100c038e*/
}
return result; /*0x100c0391*/
}
