// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001450
// address: 0x10001450
// end: 0x10001498
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001450(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001455*/
v2 = dword_107998C0; /*0x1000145b*/
v3 = 3 * dword_107998C0; /*0x10001468*/
dword_107998C8[v3] = 4; /*0x1000146b*/
dword_107998CC[v3] = a1; /*0x10001475*/
dword_107998D0[v3] = a2; /*0x10001485*/
dword_107998C0 = v2 + 1; /*0x1000148b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001491*/
}
