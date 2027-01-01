// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001770
// address: 0x10001770
// end: 0x100017b8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001770(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001775*/
v2 = dword_107998C0; /*0x1000177b*/
v3 = 3 * dword_107998C0; /*0x10001788*/
dword_107998C8[v3] = 14; /*0x1000178b*/
dword_107998CC[v3] = a1; /*0x10001795*/
dword_107998D0[v3] = a2; /*0x100017a5*/
dword_107998C0 = v2 + 1; /*0x100017ab*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100017b1*/
}
