// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1B90
// address: 0x101f1b90
// end: 0x101f1be3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1B90(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x101f1b96*/
return -2; /*0x101f1b96*/
v4 = *(_DWORD **)(a1 + 4); /*0x101f1b98*/
if ( v4 == nullptr || a4 == nullptr ) /*0x101f1ba5*/
return -2; /*0x101f1ba7*/
if ( a2 == 5 ) /*0x101f1bb4*/
{
*a4 = v4[10]; /*0x101f1bde*/
return 0; /*0x101f1be0*/
}
else if ( a2 == 10 ) /*0x101f1bb9*/
{
return sub_101F1980(a1: (int)a4, a2: (int)v4); /*0x101f1bd2*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x101f1bc7*/
{
*a4 = v4[9]; /*0x101f1bcc*/
return 0; /*0x101f1bce*/
}
else
{
return -1; /*0x101f1bc0*/
}
}
