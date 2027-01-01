// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100016D0
// address: 0x100016d0
// end: 0x10001718
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100016D0(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100016d5*/
v2 = dword_107998C0; /*0x100016db*/
v3 = 3 * dword_107998C0; /*0x100016e8*/
dword_107998C8[v3] = 12; /*0x100016eb*/
dword_107998CC[v3] = a1; /*0x100016f5*/
dword_107998D0[v3] = a2; /*0x10001705*/
dword_107998C0 = v2 + 1; /*0x1000170b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001711*/
}
