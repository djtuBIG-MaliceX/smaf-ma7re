// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B3F0
// address: 0x1007b3f0
// end: 0x1007b501
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B3F0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x1007b402*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x1007b411*/
{
sub_10004240(a1: 0x87u); /*0x1007b430*/
sub_10004220(); /*0x1007b43c*/
sub_10004240(a1: 0x87u); /*0x1007b446*/
sub_10004220(); /*0x1007b44f*/
sub_101484C0(a1: 103, a2: 128); /*0x1007b45e*/
return 0; /*0x1007b469*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x1007b471*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b47b*/
if ( a1 != 34 && a1 != 35 ) /*0x1007b489*/
{
sub_10004240(a1: 0x87u); /*0x1007b490*/
sub_10004220(); /*0x1007b499*/
sub_10004240(a1: 0x87u); /*0x1007b4ad*/
sub_10004220(); /*0x1007b4b9*/
return 0; /*0x1007b4c4*/
}
sub_10004240(a1: 0x87u); /*0x1007b4ca*/
sub_10004220(); /*0x1007b4d6*/
sub_10004240(a1: 0x87u); /*0x1007b4e9*/
sub_10004220(); /*0x1007b4f5*/
}
return 0; /*0x1007b469*/
}
