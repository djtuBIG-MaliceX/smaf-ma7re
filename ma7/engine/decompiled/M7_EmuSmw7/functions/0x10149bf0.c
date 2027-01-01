// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149BF0
// address: 0x10149bf0
// end: 0x10149cfb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149BF0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10149c02*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x10149c11*/
{
sub_10004240(a1: 0x87u); /*0x10149c30*/
sub_10004220(); /*0x10149c3c*/
sub_10004240(a1: 0x87u); /*0x10149c46*/
sub_10004220(); /*0x10149c4f*/
sub_101484C0(a1: 103, a2: 64); /*0x10149c5b*/
return 0; /*0x10149c66*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x10149c6b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10149c75*/
if ( a1 != 34 && a1 != 35 ) /*0x10149c83*/
{
sub_10004240(a1: 0x87u); /*0x10149c8a*/
sub_10004220(); /*0x10149c93*/
sub_10004240(a1: 0x87u); /*0x10149ca7*/
sub_10004220(); /*0x10149cb3*/
return 0; /*0x10149cbe*/
}
sub_10004240(a1: 0x87u); /*0x10149cc4*/
sub_10004220(); /*0x10149cd0*/
sub_10004240(a1: 0x87u); /*0x10149ce3*/
sub_10004220(); /*0x10149cef*/
}
return 0; /*0x10149c66*/
}
