// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___DestructExceptionObject
// address: 0x102844ae
// end: 0x102844f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __DestructExceptionObject(int a1)
{
int result; // eax
int v2; // ecx

result = a1; /*0x102844ba*/
if ( a1 != 0 ) /*0x102844bf*/
{
v2 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4); /*0x102844c4*/
if ( v2 != 0 ) /*0x102844c9*/
return sub_1028104D(a1: *(_DWORD *)(a1 + 24), a2: v2); /*0x102844d3*/
}
return result; /*0x102844dc*/
}
