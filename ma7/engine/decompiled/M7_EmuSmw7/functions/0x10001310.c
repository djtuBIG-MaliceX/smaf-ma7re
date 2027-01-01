// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001310
// address: 0x10001310
// end: 0x10001358
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001310(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001315*/
v2 = dword_107998C0; /*0x1000131b*/
v3 = 3 * dword_107998C0; /*0x10001328*/
dword_107998C8[v3] = 0; /*0x1000132b*/
dword_107998CC[v3] = a1; /*0x10001335*/
dword_107998D0[v3] = a2; /*0x10001345*/
dword_107998C0 = v2 + 1; /*0x1000134b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001351*/
}
