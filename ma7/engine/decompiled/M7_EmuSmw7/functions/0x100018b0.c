// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100018B0
// address: 0x100018b0
// end: 0x100018f8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100018B0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100018b5*/
v2 = dword_107998C0; /*0x100018bb*/
v3 = 3 * dword_107998C0; /*0x100018c8*/
dword_107998C8[v3] = 18; /*0x100018cb*/
dword_107998CC[v3] = a1; /*0x100018d5*/
dword_107998D0[v3] = a2; /*0x100018e5*/
dword_107998C0 = v2 + 1; /*0x100018eb*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100018f1*/
}
