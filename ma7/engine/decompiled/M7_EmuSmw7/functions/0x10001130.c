// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001130
// address: 0x10001130
// end: 0x10001175
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10001130()
{
char *v0; // eax
int v2; // esi

EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001138*/
v0 = (char *)&unk_10799A30; /*0x1000113e*/
while ( *((_DWORD *)v0 + 1) != 0 ) /*0x10001148*/
{
v0 += 12; /*0x1000114a*/
if ( (int)v0 >= (int)&byte_10799B20 ) /*0x10001152*/
{
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001159*/
return 0; /*0x10001162*/
}
}
v2 = *((_DWORD *)v0 + 2); /*0x10001163*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x1000116b*/
return v2; /*0x10001161*/
}
