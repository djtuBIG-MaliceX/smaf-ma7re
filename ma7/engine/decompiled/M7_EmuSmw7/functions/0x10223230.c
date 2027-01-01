// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10223230
// address: 0x10223230
// end: 0x102232fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10223230(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x1022323f*/
{
v4 = 0; /*0x10223253*/
}
else
{
if ( a1 != 13 ) /*0x10223244*/
return -2; /*0x1022324e*/
v4 = 1; /*0x1022324f*/
}
if ( a2 != 1 ) /*0x1022325a*/
return -2; /*0x1022325c*/
v5 = 40 * v4; /*0x10223269*/
if ( byte_1078FF41[40 * v4] != 1 ) /*0x10223273*/
return -1; /*0x10223276*/
v6[2] = dword_1078FF2C[10 * v4]; /*0x1022328b*/
v6[3] = dword_1078FF30[10 * v4]; /*0x10223295*/
v6[4] = sub_102230E0; /*0x102232a3*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x102232b5*/
v6[5] = 0; /*0x102232b9*/
if ( v4 == 1 ) /*0x102232c1*/
v7 = &unk_1078FF6C; /*0x102232c3*/
else
v7 = (void *)dword_1078FF38[10 * v4]; /*0x102232d3*/
result = sub_1023B5E0(a1: dword_10697DAC[2 * v4], a2: (int)v6); /*0x102232e4*/
if ( result >= 0 ) /*0x102232ee*/
byte_1078FF41[v5] = 2; /*0x102232f0*/
return result; /*0x1022324b*/
}
