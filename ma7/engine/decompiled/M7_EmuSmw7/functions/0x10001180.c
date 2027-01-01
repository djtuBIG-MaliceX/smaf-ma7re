// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001180
// address: 0x10001180
// end: 0x100011d6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001180(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 != 0 && a3 != 0 ) /*0x10001190*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001197*/
v3 = &unk_10799A30; /*0x1000119d*/
while ( v3[2] != a1 ) /*0x100011a5*/
{
v3 += 3; /*0x100011a7*/
if ( (int)v3 >= (int)&byte_10799B20 ) /*0x100011af*/
{
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100011b6*/
return; /*0x100011be*/
}
}
*v3 = a2; /*0x100011c8*/
v3[1] = a3; /*0x100011ca*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100011cd*/
}
}
