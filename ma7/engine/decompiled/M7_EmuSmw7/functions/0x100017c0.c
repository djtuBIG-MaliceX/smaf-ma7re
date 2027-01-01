// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100017C0
// address: 0x100017c0
// end: 0x10001808
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100017C0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100017c5*/
v2 = dword_107998C0; /*0x100017cb*/
v3 = 3 * dword_107998C0; /*0x100017d8*/
dword_107998C8[v3] = 15; /*0x100017db*/
dword_107998CC[v3] = a1; /*0x100017e5*/
dword_107998D0[v3] = a2; /*0x100017f5*/
dword_107998C0 = v2 + 1; /*0x100017fb*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001801*/
}
