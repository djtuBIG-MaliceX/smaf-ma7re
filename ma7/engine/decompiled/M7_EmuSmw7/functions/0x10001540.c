// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001540
// address: 0x10001540
// end: 0x10001588
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001540(int a1, int a2)
{
int v2; // ecx
int v3; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001545*/
v2 = dword_107998C0; /*0x1000154b*/
v3 = 3 * dword_107998C0; /*0x10001558*/
dword_107998C8[v3] = 7; /*0x1000155b*/
dword_107998CC[v3] = a1; /*0x10001565*/
dword_107998D0[v3] = a2; /*0x10001575*/
dword_107998C0 = v2 + 1; /*0x1000157b*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001581*/
}
