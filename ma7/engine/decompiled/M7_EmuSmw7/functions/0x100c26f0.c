// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C26F0
// address: 0x100c26f0
// end: 0x100c2768
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C26F0(unsigned int a1)
{
int result; // eax
unsigned int v2; // eax
int v3; // ecx
int v4; // edx

if ( dword_109961A4 == 0 ) /*0x100c26f7*/
return -1; /*0x100c26f9*/
v2 = *(_DWORD *)(dword_10996198 + 60); /*0x100c2703*/
if ( a1 > v2 ) /*0x100c270d*/
return -2; /*0x100c270f*/
result = sub_100D1AE0(a1: *(_DWORD *)dword_10996198, a2: v2); /*0x100c271a*/
if ( result >= 0 /*0x100c2744*/
&& (*(_DWORD *)(dword_10996198 + 64) != 0
|| (result = sub_100D2410(a1: *(_DWORD *)(dword_10996198 + 48), a2: *(_DWORD *)(dword_10996198 + 44))) >= 0) )
{
result = sub_100D22C0(a1); /*0x100c2747*/
if ( result >= 0 ) /*0x100c2751*/
{
v3 = dword_10996198; /*0x100c2753*/
v4 = *(_DWORD *)(dword_10996198 + 60); /*0x100c2759*/
*(_DWORD *)(dword_10996198 + 64) = 1; /*0x100c275c*/
*(_DWORD *)(v3 + 4) = v4; /*0x100c2763*/
}
}
return result; /*0x100c26fc*/
}
