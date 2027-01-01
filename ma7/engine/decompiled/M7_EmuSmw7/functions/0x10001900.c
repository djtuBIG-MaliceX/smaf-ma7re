// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001900
// address: 0x10001900
// end: 0x10001948
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001900(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001905*/
v2 = dword_107998C0; /*0x1000190b*/
v3 = 3 * dword_107998C0; /*0x10001918*/
dword_107998C8[v3] = 19; /*0x1000191b*/
dword_107998CC[v3] = a1; /*0x10001925*/
dword_107998D0[v3] = a2; /*0x10001935*/
dword_107998C0 = v2 + 1; /*0x1000193b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001941*/
}
