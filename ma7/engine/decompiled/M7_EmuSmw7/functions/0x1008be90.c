// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BE90
// address: 0x1008be90
// end: 0x1008beec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BE90(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x1008be96*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x1008be9a*/
if ( v2 == 2 || v2 == 6 ) /*0x1008bea7*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_10363D90[4 * v2 + v3] + dword_10971C18 + 36); /*0x1008becd*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x1008bedc*/
return sub_100C0AD0(a1: v6); /*0x1008bee3*/
else
return -1; /*0x1008bede*/
}
else
{
sub_100BED70(a1: v3, a2); /*0x1008beaf*/
return 0; /*0x1008beb7*/
}
}
