// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BBF0
// address: 0x1004bbf0
// end: 0x1004bc1b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004BBF0(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x1004bbf6*/
return -2; /*0x1004bbf6*/
v2 = *(_DWORD **)(a1 + 4); /*0x1004bbf8*/
if ( v2 == nullptr || a2 == 0 ) /*0x1004bc05*/
return -2; /*0x1004bc07*/
*v2 = 0; /*0x1004bc0d*/
sub_101F1CA0(); /*0x1004bc13*/
return 0; /*0x1004bc0c*/
}
