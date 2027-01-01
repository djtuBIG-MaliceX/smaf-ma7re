// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008750
// address: 0x10008750
// end: 0x100088c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008750@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10008760*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x100087c2*/
{
sub_10004240(a1: 0x87u); /*0x100087cd*/
sub_10004220(); /*0x100087d9*/
sub_10004240(a1: 0x96u); /*0x100087e3*/
sub_10004230(); /*0x100087ea*/
sub_10004240(a1: 0x87u); /*0x100087fa*/
sub_10004220(); /*0x10008806*/
sub_10004240(a1: 0x87u); /*0x10008810*/
sub_10004220(); /*0x1000881c*/
sub_10004240(a1: 0x87u); /*0x10008826*/
sub_10004220(); /*0x1000882f*/
sub_101484C0(a1: 181, a2: 8); /*0x1000883b*/
return 0; /*0x10008847*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x1000884f*/
sub_10004240(a1: 0x87u); /*0x10008863*/
sub_10004220(); /*0x1000886f*/
sub_10004240(a1: 0x87u); /*0x10008879*/
sub_10004220(); /*0x10008885*/
sub_10004240(a1: 0x87u); /*0x1000888f*/
sub_10004220(); /*0x1000889b*/
sub_10004240(a1: 0x87u); /*0x100088af*/
sub_10004220(); /*0x100088bb*/
}
return 0; /*0x10008845*/
}
