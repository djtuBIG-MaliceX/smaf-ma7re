// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001590
// address: 0x10001590
// end: 0x100015d8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001590(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001595*/
v2 = dword_107998C0; /*0x1000159b*/
v3 = 3 * dword_107998C0; /*0x100015a8*/
dword_107998C8[v3] = 8; /*0x100015ab*/
dword_107998CC[v3] = a1; /*0x100015b5*/
dword_107998D0[v3] = a2; /*0x100015c5*/
dword_107998C0 = v2 + 1; /*0x100015cb*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100015d1*/
}
