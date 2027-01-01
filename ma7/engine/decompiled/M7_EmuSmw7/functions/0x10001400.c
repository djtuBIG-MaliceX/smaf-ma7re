// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001400
// address: 0x10001400
// end: 0x10001448
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001400(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001405*/
v2 = dword_107998C0; /*0x1000140b*/
v3 = 3 * dword_107998C0; /*0x10001418*/
dword_107998C8[v3] = 3; /*0x1000141b*/
dword_107998CC[v3] = a1; /*0x10001425*/
dword_107998D0[v3] = a2; /*0x10001435*/
dword_107998C0 = v2 + 1; /*0x1000143b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001441*/
}
