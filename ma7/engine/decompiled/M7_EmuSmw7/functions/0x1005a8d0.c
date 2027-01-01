// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A8D0
// address: 0x1005a8d0
// end: 0x1005a918
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005A8D0()
{
int result; // eax
int v1; // esi
_DWORD *v2; // eax

result = sub_1006B230(a1: 0); /*0x1005a8d2*/
if ( result == 0 ) /*0x1005a8dc*/
{
v1 = sub_1006AC90(a1: 0, a2: 0); /*0x1005a8e6*/
if ( v1 >= 0 ) /*0x1005a8ed*/
{
sub_1006AEC0(); /*0x1005a8ef*/
v2 = (_DWORD *)dword_107F0648; /*0x1005a8f4*/
*(_DWORD *)(dword_107F0648 + 64) = 0; /*0x1005a8f9*/
*v2 = 0; /*0x1005a900*/
v2[1] = 0; /*0x1005a906*/
v2[15] = 0; /*0x1005a90d*/
}
return v1; /*0x1005a914*/
}
return result; /*0x1005a917*/
}
