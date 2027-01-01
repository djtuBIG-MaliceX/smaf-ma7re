// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AF910
// address: 0x101af910
// end: 0x101afd94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101AF910@<eax>(int a1@<eax>, unsigned int a2)
{
int v3; // esi
int v4; // esi

if ( a2 != 32 && (a2 <= 0x21 || a2 > 0x23) ) /*0x101af931*/
return 0; /*0x101af939*/
if ( *(_DWORD *)(a1 + 24) != 0 ) /*0x101af974*/
{
sub_100E0E90(a1: 126, a2: 128); /*0x101afbe7*/
sub_100E0E90(a1: 102, a2: 16); /*0x101afbf0*/
sub_10004240(a1: 0x87u); /*0x101afbfa*/
sub_10004220(); /*0x101afc06*/
sub_10004240(a1: 0x96u); /*0x101afc10*/
v4 = 1500; /*0x101afc17*/
if ( (sub_10004230() & 2) == 0 ) /*0x101afc26*/
{
while ( v4 > 0 ) /*0x101afc32*/
{
v4 -= 10; /*0x101afc36*/
Sleep(dwMilliseconds: 0xAu); /*0x101afc39*/
sub_10004240(a1: 0x96u); /*0x101afc40*/
if ( (sub_10004230() & 2) != 0 ) /*0x101afc51*/
goto LABEL_18; /*0x101afc51*/
}
return -5; /*0x101afc32*/
}
LABEL_18:
if ( a2 == 34 || a2 == 35 ) /*0x101afc5f*/
{
sub_10004240(a1: 0x87u); /*0x101afcc2*/
sub_10004220(); /*0x101afcce*/
sub_10004240(a1: 0x87u); /*0x101afcd8*/
sub_10004220(); /*0x101afce4*/
sub_10004240(a1: 0x87u); /*0x101afcf8*/
sub_10004220(); /*0x101afd04*/
sub_10004240(a1: 0x87u); /*0x101afd0e*/
sub_10004220(); /*0x101afd1a*/
}
else
{
sub_10004240(a1: 0x87u); /*0x101afc75*/
sub_10004220(); /*0x101afc7e*/
sub_10004240(a1: 0x87u); /*0x101afc88*/
sub_10004220(); /*0x101afc94*/
}
sub_10004240(a1: 0x87u); /*0x101afd27*/
sub_10004220(); /*0x101afd30*/
sub_10004240(a1: 0x87u); /*0x101afd44*/
sub_10004220(); /*0x101afd50*/
sub_10004240(a1: 0x87u); /*0x101afd5a*/
sub_10004220(); /*0x101afd63*/
sub_10004240(a1: 0x87u); /*0x101afd77*/
sub_10004220(); /*0x101afd83*/
}
else
{
if ( a2 == 34 || a2 == 35 ) /*0x101afa0c*/
{
sub_10004240(a1: 0x87u); /*0x101afa5f*/
sub_10004220(); /*0x101afa6b*/
sub_10004240(a1: 0x96u); /*0x101afa75*/
sub_10004230(); /*0x101afa7c*/
sub_10004240(a1: 0x87u); /*0x101afa90*/
sub_10004220(); /*0x101afa9c*/
sub_10004240(a1: 0x87u); /*0x101afaa6*/
sub_10004220(); /*0x101afab2*/
sub_10004240(a1: 0x96u); /*0x101afabc*/
sub_10004230(); /*0x101afac3*/
sub_10004240(a1: 0x87u); /*0x101afad3*/
sub_10004220(); /*0x101afadf*/
}
else
{
sub_10004240(a1: 0x87u); /*0x101afa13*/
sub_10004220(); /*0x101afa1c*/
sub_10004240(a1: 0x96u); /*0x101afa26*/
sub_10004230(); /*0x101afa2d*/
sub_10004240(a1: 0x87u); /*0x101afa41*/
sub_10004220(); /*0x101afa4d*/
}
sub_10004240(a1: 0x87u); /*0x101afaec*/
sub_10004220(); /*0x101afaf5*/
sub_10004240(a1: 0x87u); /*0x101afaff*/
sub_10004220(); /*0x101afb08*/
sub_10004240(a1: 0x87u); /*0x101afb12*/
sub_10004220(); /*0x101afb1b*/
sub_10004240(a1: 0x87u); /*0x101afb25*/
sub_10004220(); /*0x101afb2e*/
sub_101484C0(a1: 102, a2: 16); /*0x101afb37*/
sub_10004240(a1: 0x87u); /*0x101afb41*/
sub_10004220(); /*0x101afb4a*/
sub_10004240(a1: 0x96u); /*0x101afb57*/
if ( (sub_10004230() & 1) == 0 ) /*0x101afb68*/
{
sub_10004240(a1: 0x87u); /*0x101afb73*/
sub_10004220(); /*0x101afb7f*/
sub_10004240(a1: 0x96u); /*0x101afb89*/
v3 = 1500; /*0x101afb90*/
if ( (sub_10004230() & 4) == 0 ) /*0x101afb9f*/
{
while ( v3 > 0 ) /*0x101afbb2*/
{
v3 -= 10; /*0x101afbba*/
Sleep(dwMilliseconds: 0xAu); /*0x101afbbd*/
sub_10004240(a1: 0x96u); /*0x101afbc4*/
if ( (sub_10004230() & 4) != 0 ) /*0x101afbd5*/
return 0; /*0x101afbdf*/
}
return -5; /*0x101afcac*/
}
}
}
return 0; /*0x101af935*/
}
