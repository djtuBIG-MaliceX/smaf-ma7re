// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001000
// address: 0x10001000
// end: 0x10001077
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10001000(int a1)
{
_UNKNOWN **v1; // ecx
_DWORD *v2; // eax
void *v3; // esi
void *v4; // esi

InitializeCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001005*/
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10001010*/
dword_107998C4 = a1; /*0x1000101c*/
dword_107998C0 = 0; /*0x10001021*/
v1 = &off_10767094; /*0x10001027*/
v2 = &unk_10799A38; /*0x1000102c*/
do /*0x10001068*/
{
*v2 = *(v1 - 1); /*0x10001035*/
v2[3] = *v1; /*0x10001039*/
v2[6] = v1[1]; /*0x1000103f*/
v3 = v1[2]; /*0x10001042*/
*(v2 - 1) = 0; /*0x10001045*/
v2[2] = 0; /*0x10001048*/
v2[9] = v3; /*0x1000104b*/
v4 = v1[3]; /*0x1000104e*/
v2[5] = 0; /*0x10001051*/
v2[8] = 0; /*0x10001054*/
v2[11] = 0; /*0x10001057*/
v2[12] = v4; /*0x1000105a*/
v2 += 15; /*0x1000105d*/
v1 += 5; /*0x10001060*/
}
while ( (int)v2 < (int)dword_10799B28 ); /*0x10001068*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x1000106f*/
}
