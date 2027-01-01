// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D0FA0
// address: 0x100d0fa0
// end: 0x100d0fb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D0FA0(int a1)
{
int result; // eax

result = a1; /*0x100d0fa0*/
if ( a1 < 0 ) /*0x100d0fa6*/
{
if ( a1 == 0x80000000 ) /*0x100d0fa8*/
return 0x7FFFFFFF; /*0x100d0faf*/
else
return -a1; /*0x100d0fb5*/
}
return result; /*0x100d0fb4*/
}
