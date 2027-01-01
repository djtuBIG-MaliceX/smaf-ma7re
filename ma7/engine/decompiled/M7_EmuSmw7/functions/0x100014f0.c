// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100014F0
// address: 0x100014f0
// end: 0x10001538
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100014F0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100014f5*/
v2 = dword_107998C0; /*0x100014fb*/
v3 = 3 * dword_107998C0; /*0x10001508*/
dword_107998C8[v3] = 6; /*0x1000150b*/
dword_107998CC[v3] = a1; /*0x10001515*/
dword_107998D0[v3] = a2; /*0x10001525*/
dword_107998C0 = v2 + 1; /*0x1000152b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001531*/
}
