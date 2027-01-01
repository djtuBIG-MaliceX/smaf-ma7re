// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034F40
// address: 0x10034f40
// end: 0x10034fc3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10034F40(int a1, int a2, unsigned int a3, char a4)
{
int result; // eax

result = a3; /*0x10034f44*/
if ( a3 < 4 ) /*0x10034f4b*/
{
result = a1 + 2288 * a3; /*0x10034f63*/
if ( *(_DWORD *)(result + 196) > *(_DWORD *)(result + 200) ) /*0x10034f71*/
{
*(_BYTE *)(*(_DWORD *)(a1 + 2288 * a3 + 192) + result + 208) = a4; /*0x10034fb7*/
}
else
{
*(_BYTE *)(*(_DWORD *)(a1 + 2288 * a3 + 192) + result + 208) = a4; /*0x10034f7f*/
result = *(_DWORD *)(a1 + 2288 * a3 + 200) & (*(_DWORD *)(a1 + 2288 * a3 + 192) + 1); /*0x10034f90*/
++*(_DWORD *)(a1 + 2288 * a3 + 196); /*0x10034f97*/
*(_DWORD *)(a1 + 2288 * a3 + 192) = result; /*0x10034f9f*/
}
}
return result; /*0x10034fa6*/
}
