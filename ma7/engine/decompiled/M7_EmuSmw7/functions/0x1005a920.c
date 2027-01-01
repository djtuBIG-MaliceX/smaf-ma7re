// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A920
// address: 0x1005a920
// end: 0x1005a998
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A920(unsigned int a1)
{
int result; // eax
unsigned int v2; // eax
int v3; // ecx
int v4; // edx

if ( dword_107F0654 == 0 ) /*0x1005a927*/
return -1; /*0x1005a929*/
v2 = *(_DWORD *)(dword_107F0648 + 60); /*0x1005a933*/
if ( a1 > v2 ) /*0x1005a93d*/
return -2; /*0x1005a93f*/
result = sub_1006AC90(a1: *(_DWORD *)dword_107F0648, a2: v2); /*0x1005a94a*/
if ( result >= 0 /*0x1005a974*/
&& (*(_DWORD *)(dword_107F0648 + 64) != 0
|| (result = sub_1006B5C0(a1: *(_DWORD *)(dword_107F0648 + 48), a2: *(_DWORD *)(dword_107F0648 + 44))) >= 0) )
{
result = sub_1006B470(a1); /*0x1005a977*/
if ( result >= 0 ) /*0x1005a981*/
{
v3 = dword_107F0648; /*0x1005a983*/
v4 = *(_DWORD *)(dword_107F0648 + 60); /*0x1005a989*/
*(_DWORD *)(dword_107F0648 + 64) = 1; /*0x1005a98c*/
*(_DWORD *)(v3 + 4) = v4; /*0x1005a993*/
}
}
return result; /*0x1005a92c*/
}
