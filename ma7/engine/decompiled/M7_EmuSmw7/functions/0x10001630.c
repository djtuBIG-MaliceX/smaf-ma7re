// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001630
// address: 0x10001630
// end: 0x10001678
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001630(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001635*/
v2 = dword_107998C0; /*0x1000163b*/
v3 = 3 * dword_107998C0; /*0x10001648*/
dword_107998C8[v3] = 10; /*0x1000164b*/
dword_107998CC[v3] = a1; /*0x10001655*/
dword_107998D0[v3] = a2; /*0x10001665*/
dword_107998C0 = v2 + 1; /*0x1000166b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001671*/
}
