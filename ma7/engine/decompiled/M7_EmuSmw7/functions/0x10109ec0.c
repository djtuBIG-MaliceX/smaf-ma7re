// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10109EC0
// address: 0x10109ec0
// end: 0x10109f01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10109EC0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10109ec6*/
return -2; /*0x10109ec8*/
if ( dword_1077BB40 == 2 ) /*0x10109ed7*/
{
if ( dword_1077C684 != 0 ) /*0x10109ee1*/
return sub_10108BC0(a1); /*0x10109eed*/
else
return -5; /*0x10109ee3*/
}
else if ( dword_1077BB40 == 1 ) /*0x10109ef5*/
{
*a1 = 0; /*0x10109ef7*/
return 1; /*0x10109efa*/
}
else
{
return -1; /*0x10109efd*/
}
}
