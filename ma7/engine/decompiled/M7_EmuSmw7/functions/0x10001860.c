// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001860
// address: 0x10001860
// end: 0x100018a8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001860(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001865*/
v2 = dword_107998C0; /*0x1000186b*/
v3 = 3 * dword_107998C0; /*0x10001878*/
dword_107998C8[v3] = 17; /*0x1000187b*/
dword_107998CC[v3] = a1; /*0x10001885*/
dword_107998D0[v3] = a2; /*0x10001895*/
dword_107998C0 = v2 + 1; /*0x1000189b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100018a1*/
}
