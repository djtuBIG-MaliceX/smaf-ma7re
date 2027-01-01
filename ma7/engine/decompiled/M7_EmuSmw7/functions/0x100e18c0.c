// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E18C0
// address: 0x100e18c0
// end: 0x100e1bdd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E18C0@<eax>(int a1@<eax>, unsigned int a2)
{
int v3; // esi
int v4; // esi

if ( a2 != 32 && (a2 <= 0x21 || a2 > 0x23) ) /*0x100e18da*/
return 0; /*0x100e18e0*/
if ( *(_DWORD *)(a1 + 32) != 0 ) /*0x100e18e7*/
{
sub_100E0E90(a1: 102, a2: 32); /*0x100e1ac8*/
sub_10004240(a1: 0x87u); /*0x100e1ad2*/
sub_10004220(); /*0x100e1ade*/
sub_10004240(a1: 0x96u); /*0x100e1ae8*/
v4 = 1500; /*0x100e1aef*/
if ( (sub_10004230() & 8) == 0 ) /*0x100e1afe*/
{
while ( v4 > 0 ) /*0x100e1b08*/
{
v4 -= 10; /*0x100e1b0c*/
Sleep(dwMilliseconds: 0xAu); /*0x100e1b0f*/
sub_10004240(a1: 0x96u); /*0x100e1b16*/
if ( (sub_10004230() & 8) != 0 ) /*0x100e1b27*/
goto LABEL_15; /*0x100e1b27*/
}
return -5; /*0x100e1b08*/
}
LABEL_15:
sub_10004240(a1: 0x87u); /*0x100e1b67*/
sub_10004220(); /*0x100e1b82*/
sub_10004240(a1: 0x87u); /*0x100e1b8c*/
sub_10004220(); /*0x100e1b98*/
sub_10004240(a1: 0x87u); /*0x100e1ba5*/
sub_10004220(); /*0x100e1bae*/
sub_10004240(a1: 0x87u); /*0x100e1bc2*/
sub_10004220(); /*0x100e1bce*/
}
else
{
sub_10004240(a1: 0x87u); /*0x100e19ae*/
sub_10004220(); /*0x100e19ba*/
sub_10004240(a1: 0x96u); /*0x100e19c4*/
sub_10004230(); /*0x100e19cb*/
sub_10004240(a1: 0x87u); /*0x100e19db*/
sub_10004220(); /*0x100e19e7*/
sub_10004240(a1: 0x87u); /*0x100e19f4*/
sub_10004220(); /*0x100e19fd*/
sub_10004240(a1: 0x87u); /*0x100e1a07*/
sub_10004220(); /*0x100e1a10*/
sub_101484C0(a1: 102, a2: 32); /*0x100e1a19*/
sub_10004240(a1: 0x87u); /*0x100e1a23*/
sub_10004220(); /*0x100e1a2c*/
sub_10004240(a1: 0x96u); /*0x100e1a36*/
if ( (sub_10004230() & 1) == 0 ) /*0x100e1a47*/
{
sub_10004240(a1: 0x87u); /*0x100e1a52*/
sub_10004220(); /*0x100e1a5e*/
sub_10004240(a1: 0x96u); /*0x100e1a68*/
v3 = 1500; /*0x100e1a6f*/
if ( (sub_10004230() & 0x10) == 0 ) /*0x100e1a7e*/
{
while ( v3 > 0 ) /*0x100e1a92*/
{
v3 -= 10; /*0x100e1a96*/
Sleep(dwMilliseconds: 0xAu); /*0x100e1a99*/
sub_10004240(a1: 0x96u); /*0x100e1aa0*/
if ( (sub_10004230() & 0x10) != 0 ) /*0x100e1ab1*/
return 0; /*0x100e1ab9*/
}
return -5; /*0x100e1ac3*/
}
}
}
return 0; /*0x100e18dc*/
}
