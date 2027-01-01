// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100011E0
// address: 0x100011e0
// end: 0x10001228
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100011E0(int a1)
{
_DWORD *v1; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100011e5*/
v1 = &unk_10799A30; /*0x100011ef*/
while ( *v1 != a1 || v1[1] == 0 ) /*0x100011fd*/
{
v1 += 3; /*0x100011ff*/
if ( (int)v1 >= (int)&byte_10799B20 ) /*0x10001207*/
{
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x1000120e*/
return; /*0x10001214*/
}
}
v1[1] = 0; /*0x1000121a*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001221*/
}
