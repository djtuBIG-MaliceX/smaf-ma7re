// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100010D0
// address: 0x100010d0
// end: 0x1000112c
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100010D0()
{
int *v0; // esi
void (__cdecl *v1)(_DWORD, int); // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100010d5*/
if ( dword_107998C0 > 0 ) /*0x100010e2*/
{
v0 = &dword_107998D0; /*0x100010e5*/
do /*0x1000111d*/
{
v1 = (void (__cdecl *)(_DWORD, int))dword_10799A34[3 * *(v0 - 2)]; /*0x100010f6*/
if ( v1 != nullptr ) /*0x100010ff*/
v1(a1: *(v0 - 1), a2: *v0); /*0x10001108*/
v0 += 3; /*0x10001112*/
--dword_107998C0; /*0x10001118*/
}
while ( dword_107998C0 > 0 ); /*0x1000111d*/
}
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001125*/
}
