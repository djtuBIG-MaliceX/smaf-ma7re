// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C7F0
// address: 0x1020c7f0
// end: 0x1020c96f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020C7F0(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_1078F100 == 0 || (unsigned __int8)byte_1078E46D >= 0x64u ) /*0x1020c803*/
return -1; /*0x1020c808*/
if ( byte_1078E46C == -1 ) /*0x1020c810*/
return -1; /*0x1020c817*/
if ( byte_1078F0F9 == 0 ) /*0x1020c820*/
goto LABEL_11; /*0x1020c820*/
if ( *(_DWORD *)dword_1078F100 == 0 ) /*0x1020c826*/
{
v2 = (unsigned __int16)word_10674C76[5 * *(unsigned __int8 *)(dword_1078F100 + 12)]; /*0x1020c82f*/
goto LABEL_12; /*0x1020c837*/
}
if ( *(_DWORD *)dword_1078F100 == 1 ) /*0x1020c83c*/
v2 = *(_DWORD *)(dword_1078F100 + 16); /*0x1020c83e*/
else
LABEL_11:
v2 = 160; /*0x1020c843*/
LABEL_12:
if ( dword_1078E470 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x1020c856*/
return -1; /*0x1020c858*/
dword_1078F100 = (int)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D; /*0x1020c868*/
sub_1020C430(a1: dword_1078F100); /*0x1020c86d*/
*(_BYTE *)(dword_1078F100 + 5) = a1 == 3; /*0x1020c881*/
v3 = v2 + word_1078E46E; /*0x1020c891*/
if ( v3 < dword_1078E44C ) /*0x1020c895*/
v3 = dword_1078E44C; /*0x1020c897*/
*(_DWORD *)(dword_1078F100 + 8) = v3; /*0x1020c89f*/
*(_DWORD *)dword_1078F100 = 1; /*0x1020c8a8*/
*(_DWORD *)(dword_1078F100 + 16) = v2; /*0x1020c8b3*/
*(_DWORD *)(dword_1078F100 + 28) = dword_1078E460; /*0x1020c8c2*/
*(_BYTE *)(dword_1078F100 + 20) = byte_1078F104; /*0x1020c8d0*/
*(_BYTE *)(dword_1078F100 + 21) = byte_1078F105; /*0x1020c8de*/
*(_BYTE *)(dword_1078F100 + 22) = byte_1078F106; /*0x1020c8ed*/
*(_BYTE *)(dword_1078F100 + 23) = byte_1078F107; /*0x1020c8fb*/
*(_BYTE *)(dword_1078F100 + 24) = byte_1078F0FA; /*0x1020c909*/
*(_BYTE *)(dword_1078F100 + 25) = byte_1078F0FB; /*0x1020c918*/
byte_1078F104 = 7; /*0x1020c929*/
byte_1078F106 = 7; /*0x1020c92e*/
dword_1078E470 += v2; /*0x1020c93e*/
byte_1078F105 = 0; /*0x1020c943*/
byte_1078F107 = 0; /*0x1020c94a*/
byte_1078F0FA = 1; /*0x1020c951*/
byte_1078F0FB = 1; /*0x1020c958*/
++byte_1078E46D; /*0x1020c95f*/
++byte_1078E46C; /*0x1020c965*/
return 0; /*0x1020c808*/
}
