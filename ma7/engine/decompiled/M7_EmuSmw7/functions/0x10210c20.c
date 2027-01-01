// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210C20
// address: 0x10210c20
// end: 0x10210c70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210C20(int a1, int a2)
{
if ( a1 != 0 ) /*0x10210c28*/
{
if ( a2 == 0 ) /*0x10210c30*/
return -2; /*0x10210c37*/
dword_10A75370 = a1; /*0x10210c46*/
dword_10A75374 = a2; /*0x10210c4c*/
}
else
{
dword_10A75370 = 0; /*0x10210c38*/
dword_10A75374 = 0; /*0x10210c3e*/
}
byte_10A75368 = 0; /*0x10210c51*/
byte_10A75369 = 0; /*0x10210c57*/
dword_10A75378 = -1; /*0x10210c5d*/
dword_10A7537C = 0; /*0x10210c67*/
return 0; /*0x10210c37*/
}
