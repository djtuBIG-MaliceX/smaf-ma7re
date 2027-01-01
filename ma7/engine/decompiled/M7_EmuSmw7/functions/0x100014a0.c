// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100014A0
// address: 0x100014a0
// end: 0x100014e8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100014A0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100014a5*/
v2 = dword_107998C0; /*0x100014ab*/
v3 = 3 * dword_107998C0; /*0x100014b8*/
dword_107998C8[v3] = 5; /*0x100014bb*/
dword_107998CC[v3] = a1; /*0x100014c5*/
dword_107998D0[v3] = a2; /*0x100014d5*/
dword_107998C0 = v2 + 1; /*0x100014db*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100014e1*/
}
