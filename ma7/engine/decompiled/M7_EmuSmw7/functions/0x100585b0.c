// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100585B0
// address: 0x100585b0
// end: 0x100585dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100585B0(char a1, int a2)
{
int result; // eax
int v3; // edx

result = 112 * (a1 & 3); /*0x100585bb*/
if ( a2 != 0 ) /*0x100585c0*/
{
*(_DWORD *)(result + dword_107EB9B0 + 28) = a2; /*0x100585d8*/
}
else
{
v3 = *(_DWORD *)(result + dword_107EB9B0 + 4); /*0x100585c8*/
result += dword_107EB9B0; /*0x100585cc*/
*(_DWORD *)(result + 28) = v3; /*0x100585ce*/
}
return result; /*0x100585d1*/
}
