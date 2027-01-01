// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210BB0
// address: 0x10210bb0
// end: 0x10210c14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210BB0(int a1, unsigned int a2)
{
int result; // eax

result = sub_10210A10(a1, a2); /*0x10210bba*/
if ( result >= 0 ) /*0x10210bc3*/
{
sub_101CC7A0(); /*0x10210bc5*/
sub_100DF850(); /*0x10210bce*/
sub_100DF850(); /*0x10210bd7*/
sub_101AE390(a1: 35, a2: 4); /*0x10210be0*/
sub_100DF850(); /*0x10210be9*/
sub_100DF850(); /*0x10210bf2*/
sub_100DF850(); /*0x10210bfb*/
sub_100DF850(); /*0x10210c04*/
sub_101CC770(); /*0x10210c0c*/
return 0; /*0x10210c11*/
}
return result; /*0x10210bc1*/
}
