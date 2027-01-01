// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001720
// address: 0x10001720
// end: 0x10001768
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001720(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001725*/
v2 = dword_107998C0; /*0x1000172b*/
v3 = 3 * dword_107998C0; /*0x10001738*/
dword_107998C8[v3] = 13; /*0x1000173b*/
dword_107998CC[v3] = a1; /*0x10001745*/
dword_107998D0[v3] = a2; /*0x10001755*/
dword_107998C0 = v2 + 1; /*0x1000175b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001761*/
}
