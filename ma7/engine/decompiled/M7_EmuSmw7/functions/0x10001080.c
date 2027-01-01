// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001080
// address: 0x10001080
// end: 0x100010c7
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10001080()
{
int *v0; // eax

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001085*/
dword_107998C0 = 0; /*0x1000108b*/
v0 = &dword_10799A34; /*0x10001095*/
do /*0x100010ae*/
{
*v0 = 0; /*0x100010a0*/
v0 += 3; /*0x100010a6*/
}
while ( (int)v0 < (int)&dword_10799B24 ); /*0x100010ae*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100010b5*/
DeleteCriticalSection(lpCriticalSection: &CriticalSection); /*0x100010c0*/
}
