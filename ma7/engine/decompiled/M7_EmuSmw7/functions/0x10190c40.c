// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190C40
// address: 0x10190c40
// end: 0x10190cb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190C40(unsigned int a1)
{
int result; // eax
unsigned int v2; // eax
int v3; // ecx
int v4; // edx

if ( dword_10A16674 == 0 ) /*0x10190c47*/
return -1; /*0x10190c49*/
v2 = *(_DWORD *)(dword_10A16668 + 60); /*0x10190c53*/
if ( a1 > v2 ) /*0x10190c5d*/
return -2; /*0x10190c5f*/
result = sub_101A03C0(a1: *(_DWORD *)dword_10A16668, a2: v2); /*0x10190c6a*/
if ( result >= 0 /*0x10190c94*/
&& (*(_DWORD *)(dword_10A16668 + 64) != 0
|| (result = sub_101A0CF0(a1: *(_DWORD *)(dword_10A16668 + 48), a2: *(_DWORD *)(dword_10A16668 + 44))) >= 0) )
{
result = sub_101A0BA0(a1); /*0x10190c97*/
if ( result >= 0 ) /*0x10190ca1*/
{
v3 = dword_10A16668; /*0x10190ca3*/
v4 = *(_DWORD *)(dword_10A16668 + 60); /*0x10190ca9*/
*(_DWORD *)(dword_10A16668 + 64) = 1; /*0x10190cac*/
*(_DWORD *)(v3 + 4) = v4; /*0x10190cb3*/
}
}
return result; /*0x10190c4c*/
}
