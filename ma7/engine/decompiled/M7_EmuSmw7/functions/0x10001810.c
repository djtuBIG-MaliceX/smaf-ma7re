// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001810
// address: 0x10001810
// end: 0x10001858
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001810(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001815*/
v2 = dword_107998C0; /*0x1000181b*/
v3 = 3 * dword_107998C0; /*0x10001828*/
dword_107998C8[v3] = 16; /*0x1000182b*/
dword_107998CC[v3] = a1; /*0x10001835*/
dword_107998D0[v3] = a2; /*0x10001845*/
dword_107998C0 = v2 + 1; /*0x1000184b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001851*/
}
