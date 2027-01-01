// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___DestructExceptionObject
// address: 0x1003abb4
// end: 0x1003abf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __DestructExceptionObject(int a1)
{
int result; // eax
int v2; // ecx

result = a1; /*0x1003abc0*/
if ( a1 != 0 ) /*0x1003abc5*/
{
v2 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4); /*0x1003abca*/
if ( v2 != 0 ) /*0x1003abcf*/
return sub_1003A14C(a1: *(_DWORD *)(a1 + 24), a2: v2); /*0x1003abd9*/
}
return result; /*0x1003abe2*/
}
