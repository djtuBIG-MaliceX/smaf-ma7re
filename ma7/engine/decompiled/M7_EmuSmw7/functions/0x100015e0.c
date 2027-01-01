// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100015E0
// address: 0x100015e0
// end: 0x10001628
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100015E0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100015e5*/
v2 = dword_107998C0; /*0x100015eb*/
v3 = 3 * dword_107998C0; /*0x100015f8*/
dword_107998C8[v3] = 9; /*0x100015fb*/
dword_107998CC[v3] = a1; /*0x10001605*/
dword_107998D0[v3] = a2; /*0x10001615*/
dword_107998C0 = v2 + 1; /*0x1000161b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001621*/
}
