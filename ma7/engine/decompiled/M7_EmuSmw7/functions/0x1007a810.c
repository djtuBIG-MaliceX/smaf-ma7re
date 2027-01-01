// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007A810
// address: 0x1007a810
// end: 0x1007ab2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007A810@<eax>(int a1@<eax>, unsigned int a2)
{
int v3; // esi
int v4; // esi

if ( a2 != 32 && (a2 <= 0x21 || a2 > 0x23) ) /*0x1007a82a*/
return 0; /*0x1007a830*/
if ( *(_DWORD *)(a1 + 32) != 0 ) /*0x1007a837*/
{
sub_100E0E90(a1: 102, a2: 32); /*0x1007aa18*/
sub_10004240(a1: 0x87u); /*0x1007aa22*/
sub_10004220(); /*0x1007aa2e*/
sub_10004240(a1: 0x96u); /*0x1007aa38*/
v4 = 1500; /*0x1007aa3f*/
if ( (sub_10004230() & 8) == 0 ) /*0x1007aa4e*/
{
while ( v4 > 0 ) /*0x1007aa58*/
{
v4 -= 10; /*0x1007aa5c*/
Sleep(dwMilliseconds: 0xAu); /*0x1007aa5f*/
sub_10004240(a1: 0x96u); /*0x1007aa66*/
if ( (sub_10004230() & 8) != 0 ) /*0x1007aa77*/
goto LABEL_15; /*0x1007aa77*/
}
return -5; /*0x1007aa58*/
}
LABEL_15:
sub_10004240(a1: 0x87u); /*0x1007aab7*/
sub_10004220(); /*0x1007aad2*/
sub_10004240(a1: 0x87u); /*0x1007aadc*/
sub_10004220(); /*0x1007aae8*/
sub_10004240(a1: 0x87u); /*0x1007aaf5*/
sub_10004220(); /*0x1007aafe*/
sub_10004240(a1: 0x87u); /*0x1007ab12*/
sub_10004220(); /*0x1007ab1e*/
}
else
{
sub_10004240(a1: 0x87u); /*0x1007a8fe*/
sub_10004220(); /*0x1007a90a*/
sub_10004240(a1: 0x96u); /*0x1007a914*/
sub_10004230(); /*0x1007a91b*/
sub_10004240(a1: 0x87u); /*0x1007a92b*/
sub_10004220(); /*0x1007a937*/
sub_10004240(a1: 0x87u); /*0x1007a944*/
sub_10004220(); /*0x1007a94d*/
sub_10004240(a1: 0x87u); /*0x1007a957*/
sub_10004220(); /*0x1007a960*/
sub_101484C0(a1: 102, a2: 32); /*0x1007a969*/
sub_10004240(a1: 0x87u); /*0x1007a973*/
sub_10004220(); /*0x1007a97c*/
sub_10004240(a1: 0x96u); /*0x1007a986*/
if ( (sub_10004230() & 1) == 0 ) /*0x1007a997*/
{
sub_10004240(a1: 0x87u); /*0x1007a9a2*/
sub_10004220(); /*0x1007a9ae*/
sub_10004240(a1: 0x96u); /*0x1007a9b8*/
v3 = 1500; /*0x1007a9bf*/
if ( (sub_10004230() & 0x10) == 0 ) /*0x1007a9ce*/
{
while ( v3 > 0 ) /*0x1007a9e2*/
{
v3 -= 10; /*0x1007a9e6*/
Sleep(dwMilliseconds: 0xAu); /*0x1007a9e9*/
sub_10004240(a1: 0x96u); /*0x1007a9f0*/
if ( (sub_10004230() & 0x10) != 0 ) /*0x1007aa01*/
return 0; /*0x1007aa09*/
}
return -5; /*0x1007aa13*/
}
}
}
return 0; /*0x1007a82c*/
}
