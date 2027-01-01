// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001680
// address: 0x10001680
// end: 0x100016c8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001680(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001685*/
v2 = dword_107998C0; /*0x1000168b*/
v3 = 3 * dword_107998C0; /*0x10001698*/
dword_107998C8[v3] = 11; /*0x1000169b*/
dword_107998CC[v3] = a1; /*0x100016a5*/
dword_107998D0[v3] = a2; /*0x100016b5*/
dword_107998C0 = v2 + 1; /*0x100016bb*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100016c1*/
}
