// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E680
// address: 0x1007e680
// end: 0x1007eef2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007E680()
{
CWnd *v0; // ecx
CWnd *v2; // ecx
_DWORD *v3; // edx
_DWORD *v4; // eax
int i; // esi

sub_10027E70(); /*0x1007e680*/
if ( byte_1076F418 == 1 ) /*0x1007e68c*/
{
CWnd::UnlockRenderTarget(this: v0); /*0x1007e68e*/
return -8; /*0x1007e693*/
}
else if ( sub_10095F10() != 0 /*0x1007e6e5*/
|| sub_10099F90(a1: 0) != 0
|| sub_101CF8A0(a1: &unk_1076FD80) != 0
|| sub_101CF8A0(a1: &unk_10770E1C) != 0 )
{
CWnd::UnlockRenderTarget(this: v2); /*0x1007e6a2*/
return -1; /*0x1007e6a7*/
}
else
{
sub_1009A650(); /*0x1007e6ea*/
dword_1076F508 = sub_1009A730(); /*0x1007e6f4*/
dword_1095A408 = dword_1076F508; /*0x1007e6f9*/
dword_1076F434 = 0; /*0x1007e700*/
dword_1076F438 = 0; /*0x1007e705*/
word_1076F43C = 0; /*0x1007e714*/
byte_1076F418 = 1; /*0x1007e724*/
dword_1076F41C = (CWnd *)1; /*0x1007e72b*/
dword_1076F420 = 0; /*0x1007e731*/
dword_1076F424 = 0; /*0x1007e737*/
dword_1076F428 = -1; /*0x1007e73d*/
dword_1076F42C = 0; /*0x1007e747*/
dword_1076F430 = 100; /*0x1007e74d*/
memset(&dword_1076F440, 0, 0xC8u); /*0x1007e753*/
dword_1095A40C = 0; /*0x1007e75f*/
dword_1095A410 = 0; /*0x1007e765*/
dword_1095A414 = 0; /*0x1007e76b*/
byte_1095A418 = 0; /*0x1007e771*/
dword_1076F50C = 0; /*0x1007e777*/
dword_1076F510 = 0; /*0x1007e77d*/
dword_1076F514 = nullptr; /*0x1007e783*/
dword_1076F518 = 0; /*0x1007e789*/
dword_1076F51C = nullptr; /*0x1007e78f*/
dword_1076F520 = 0; /*0x1007e795*/
dword_1076F524 = 0; /*0x1007e79b*/
dword_1076F528 = 0; /*0x1007e7a1*/
dword_1076F52C = 0; /*0x1007e7a7*/
dword_1076F530 = 0; /*0x1007e7ad*/
dword_1076F534 = 0; /*0x1007e7b3*/
dword_1076F538 = 0; /*0x1007e7b9*/
off_1076F53C = sub_100E40C0; /*0x1007e7bf*/
dword_1076F540 = 0; /*0x1007e7c5*/
dword_1076F544 = 0; /*0x1007e7cb*/
dword_1076F548 = 0; /*0x1007e7d1*/
dword_1076F54C = 0; /*0x1007e7d7*/
dword_1076F550 = 0; /*0x1007e7dd*/
off_1076F554 = (int (*)())nullsub_1; /*0x1007e7e3*/
dword_1076F558 = 0; /*0x1007e7e8*/
dword_1076F55C = 0; /*0x1007e7ee*/
dword_1076F560 = 0; /*0x1007e7f4*/
dword_1076F564 = 0; /*0x1007e7fa*/
off_1076F568 = sub_100E40C0; /*0x1007e800*/
dword_1076F56C = 0; /*0x1007e806*/
dword_1076F570 = 0; /*0x1007e80c*/
dword_1076F574 = 0; /*0x1007e812*/
dword_1076F578 = 0; /*0x1007e818*/
dword_1076F57C = 0; /*0x1007e81e*/
off_1076F580 = (int (*)())nullsub_1; /*0x1007e824*/
dword_1076F584 = 0; /*0x1007e829*/
dword_1076F588 = 0; /*0x1007e82f*/
dword_1076F58C = 0; /*0x1007e835*/
dword_1076F590 = 0; /*0x1007e83b*/
off_1076F594 = sub_100E40C0; /*0x1007e841*/
dword_1076F598 = 0; /*0x1007e847*/
dword_1076F59C = 0; /*0x1007e84d*/
dword_1076F5A0 = 0; /*0x1007e853*/
dword_1076F5A4 = 0; /*0x1007e859*/
dword_1076F5A8 = 0; /*0x1007e85f*/
off_1076F5AC = (int (*)())nullsub_1; /*0x1007e865*/
dword_1076F5B0 = 0; /*0x1007e86a*/
dword_1076F5B4 = 0; /*0x1007e870*/
dword_1076F5B8 = 0; /*0x1007e876*/
dword_1076F5BC = 0; /*0x1007e87c*/
off_1076F5C0 = sub_100E40C0; /*0x1007e882*/
dword_1076F5C4 = 0; /*0x1007e888*/
dword_1076F5C8 = 0; /*0x1007e88e*/
dword_1076F5CC = 0; /*0x1007e894*/
dword_1076F5D0 = 0; /*0x1007e89a*/
dword_1076F5D4 = 0; /*0x1007e8a0*/
off_1076F5D8 = (int (*)())nullsub_1; /*0x1007e8a6*/
off_1076F604 = (int (*)())nullsub_1; /*0x1007e8ab*/
off_1076F630 = (int (*)())nullsub_1; /*0x1007e8b0*/
off_1076F65C = (int (*)())nullsub_1; /*0x1007e8b5*/
off_1076F688 = (int (*)())nullsub_1; /*0x1007e8ba*/
off_1076F6B4 = (int (*)())nullsub_1; /*0x1007e8bf*/
dword_1076F6E0 = (int)nullsub_1; /*0x1007e8c4*/
dword_1076F5DC = 0; /*0x1007e8d3*/
dword_1076F5E0 = 0; /*0x1007e8d9*/
dword_1076F5E4 = 0; /*0x1007e8df*/
dword_1076F5E8 = 0; /*0x1007e8e5*/
off_1076F5EC = sub_100E40C0; /*0x1007e8eb*/
dword_1076F5F0 = 0; /*0x1007e8f1*/
dword_1076F5F4 = 0; /*0x1007e8f7*/
dword_1076F5F8 = 0; /*0x1007e8fd*/
dword_1076F5FC = 0; /*0x1007e903*/
dword_1076F600 = 0; /*0x1007e909*/
dword_1076F608 = 0; /*0x1007e90f*/
dword_1076F60C = 0; /*0x1007e915*/
dword_1076F610 = 0; /*0x1007e91b*/
dword_1076F614 = 0; /*0x1007e921*/
off_1076F618 = sub_100E40C0; /*0x1007e927*/
dword_1076F61C = 0; /*0x1007e92d*/
dword_1076F620 = 0; /*0x1007e933*/
dword_1076F624 = 0; /*0x1007e939*/
dword_1076F628 = 0; /*0x1007e93f*/
dword_1076F62C = 0; /*0x1007e945*/
dword_1076F634 = 0; /*0x1007e94b*/
dword_1076F638 = 0; /*0x1007e951*/
dword_1076F63C = 0; /*0x1007e957*/
dword_1076F640 = 0; /*0x1007e95d*/
off_1076F644 = sub_100E40C0; /*0x1007e963*/
dword_1076F648 = 0; /*0x1007e969*/
dword_1076F64C = 0; /*0x1007e96f*/
dword_1076F650 = 0; /*0x1007e975*/
dword_1076F654 = 0; /*0x1007e97b*/
dword_1076F658 = 0; /*0x1007e981*/
dword_1076F660 = 0; /*0x1007e987*/
dword_1076F664 = 0; /*0x1007e98d*/
dword_1076F668 = 0; /*0x1007e993*/
dword_1076F66C = 0; /*0x1007e999*/
off_1076F670 = sub_100E40C0; /*0x1007e99f*/
dword_1076F674 = 0; /*0x1007e9a5*/
dword_1076F678 = 0; /*0x1007e9ab*/
dword_1076F67C = 0; /*0x1007e9b1*/
dword_1076F680 = 0; /*0x1007e9b7*/
dword_1076F684 = 0; /*0x1007e9bd*/
dword_1076F68C = 0; /*0x1007e9c3*/
dword_1076F690 = 0; /*0x1007e9c9*/
dword_1076F694 = 0; /*0x1007e9cf*/
dword_1076F698 = 0; /*0x1007e9d5*/
off_1076F69C = sub_100E40C0; /*0x1007e9db*/
dword_1076F6A0 = 0; /*0x1007e9e1*/
dword_1076F6A4 = 0; /*0x1007e9e7*/
dword_1076F6A8 = 0; /*0x1007e9ed*/
dword_1076F6AC = 0; /*0x1007e9f3*/
dword_1076F6B0 = 0; /*0x1007e9f9*/
dword_1076F6B8 = 0; /*0x1007e9ff*/
dword_1076F6BC = 0; /*0x1007ea05*/
dword_1076F6C0 = 0; /*0x1007ea0b*/
dword_1076F6C4 = 0; /*0x1007ea11*/
dword_1076F6C8 = (int)sub_100E40C0; /*0x1007ea17*/
dword_1076F6CC = 0; /*0x1007ea1d*/
dword_1076F6D0 = 0; /*0x1007ea23*/
dword_1076F6D4 = 0; /*0x1007ea29*/
dword_1076F6D8 = 0; /*0x1007ea2f*/
dword_1076F6DC = 0; /*0x1007ea35*/
dword_1076F6E4 = 0; /*0x1007ea3b*/
dword_1076F6E8 = 0; /*0x1007ea41*/
dword_1076F6EC = 1; /*0x1007ea47*/
off_1076F6F0 = (int (*)())nullsub_1; /*0x1007ea4d*/
dword_1076F6F4 = 100; /*0x1007ea53*/
dword_1076F6F8 = 64; /*0x1007ea59*/
dword_1076F6FC = 0; /*0x1007ea5e*/
dword_1076F700 = 0; /*0x1007ea64*/
dword_1076F704 = 0; /*0x1007ea6a*/
dword_1076F708 = 0; /*0x1007ea70*/
dword_1076F70C = 1; /*0x1007ea76*/
off_1076F710 = (int (*)())nullsub_1; /*0x1007ea7c*/
dword_1076F714 = 100; /*0x1007ea82*/
off_1076F730 = (int (*)())nullsub_1; /*0x1007ea88*/
off_1076F750 = (int (*)())nullsub_1; /*0x1007ea8e*/
off_1076F770 = (int (*)())nullsub_1; /*0x1007ea94*/
dword_1076F718 = 64; /*0x1007eaa4*/
dword_1076F71C = 0; /*0x1007eaa9*/
dword_1076F720 = 0; /*0x1007eaaf*/
dword_1076F724 = 0; /*0x1007eab5*/
dword_1076F728 = 0; /*0x1007eabb*/
dword_1076F72C = 1; /*0x1007eac1*/
dword_1076F734 = 100; /*0x1007eac7*/
dword_1076F738 = 64; /*0x1007eacd*/
dword_1076F73C = 0; /*0x1007ead2*/
dword_1076F740 = 0; /*0x1007ead8*/
dword_1076F744 = 0; /*0x1007eade*/
dword_1076F748 = 0; /*0x1007eae4*/
dword_1076F74C = 1; /*0x1007eaea*/
dword_1076F754 = 100; /*0x1007eaf0*/
dword_1076F758 = 64; /*0x1007eaf6*/
dword_1076F75C = 0; /*0x1007eafb*/
dword_1076F760 = 0; /*0x1007eb01*/
dword_1076F764 = 0; /*0x1007eb07*/
dword_1076F768 = 0; /*0x1007eb0d*/
dword_1076F76C = 1; /*0x1007eb13*/
dword_1076F774 = 100; /*0x1007eb19*/
dword_1076F778 = 64; /*0x1007eb1f*/
dword_1076F77C = 0; /*0x1007eb24*/
dword_1076F780 = 0; /*0x1007eb2a*/
dword_1076F784 = 0; /*0x1007eb30*/
dword_1076F788 = 0; /*0x1007eb36*/
dword_1076F78C = 0; /*0x1007eb3c*/
off_1076F790 = sub_100E40C0; /*0x1007eb42*/
dword_1076F794 = 0; /*0x1007eb48*/
dword_1076F798 = 0; /*0x1007eb4e*/
dword_1076F79C = 0; /*0x1007eb54*/
dword_1076F7A0 = 0; /*0x1007eb5a*/
dword_1076F7A4 = 0; /*0x1007eb60*/
dword_1076F7A8 = 0; /*0x1007eb66*/
off_1076F7AC = sub_100E40C0; /*0x1007eb6c*/
dword_1076F7B0 = 0; /*0x1007eb72*/
dword_1076F7B4 = 0; /*0x1007eb78*/
dword_1076F7B8 = 0; /*0x1007eb7e*/
dword_1076F7BC = 0; /*0x1007eb84*/
dword_1076F7C0 = 0; /*0x1007eb8a*/
dword_1076F7C4 = 0; /*0x1007eb90*/
funcs_100870BC = sub_100E40C0; /*0x1007eb96*/
dword_1076F7CC = 0; /*0x1007eb9c*/
dword_1076F7D0 = 0; /*0x1007eba2*/
dword_1076F7D4 = 0; /*0x1007eba8*/
dword_1076F7D8 = 0; /*0x1007ebae*/
dword_1076F7DC = 0; /*0x1007ebb4*/
dword_1076F7E0 = 0; /*0x1007ebba*/
dword_1076F7E4 = 0; /*0x1007ebc0*/
dword_1076F7E8 = 0; /*0x1007ebc6*/
off_1076F7EC = sub_100E40C0; /*0x1007ebcc*/
dword_1076F7F0 = 0; /*0x1007ebd2*/
dword_1076F7F4 = 0; /*0x1007ebd8*/
dword_1076F7F8 = 0; /*0x1007ebde*/
dword_1076F7FC = 0; /*0x1007ebe4*/
dword_1076F800 = 0; /*0x1007ebea*/
dword_1076F804 = 0; /*0x1007ebf0*/
dword_1076F808 = 0; /*0x1007ebf6*/
dword_1076F80C = 0; /*0x1007ebfc*/
off_1076F810 = sub_100E40C0; /*0x1007ec02*/
dword_1076F814 = 0; /*0x1007ec08*/
dword_1076F818 = 0; /*0x1007ec0e*/
dword_1076F81C = 2; /*0x1007ec14*/
dword_1076F820 = 0; /*0x1007ec1a*/
dword_1076F824 = 8000; /*0x1007ec20*/
dword_1076F828 = 0; /*0x1007ec26*/
dword_1076F82C = 0; /*0x1007ec2c*/
dword_1076F830 = 0; /*0x1007ec32*/
dword_1076F834 = 0; /*0x1007ec38*/
dword_1076F838 = 0; /*0x1007ec3e*/
off_1076F83C = sub_100E40C0; /*0x1007ec44*/
dword_1076F840 = 0; /*0x1007ec4a*/
dword_1076F844 = 0; /*0x1007ec50*/
dword_1076F848 = 2; /*0x1007ec56*/
dword_1076F84C = 0; /*0x1007ec5c*/
dword_1076F850 = 8000; /*0x1007ec62*/
dword_1076F854 = 0; /*0x1007ec68*/
dword_1076F858 = 0; /*0x1007ec6e*/
dword_1076F85C = 0; /*0x1007ec74*/
dword_1076F860 = 0; /*0x1007ec7a*/
dword_1076F864 = 0; /*0x1007ec80*/
off_1076F868 = sub_100E40C0; /*0x1007ec86*/
dword_1076F86C = 0; /*0x1007ec8c*/
dword_1076F870 = 0; /*0x1007ec92*/
dword_1076F874 = 2; /*0x1007ec98*/
dword_1076F878 = 0; /*0x1007ec9e*/
dword_1076F87C = 8000; /*0x1007eca4*/
dword_1076F880 = 0; /*0x1007ecaa*/
dword_1076F884 = 0; /*0x1007ecb0*/
dword_1076F888 = 0; /*0x1007ecb6*/
dword_1076F88C = 0; /*0x1007ecbc*/
dword_1076F890 = 0; /*0x1007ecc2*/
off_1076F894 = sub_100E40C0; /*0x1007ecc8*/
dword_1076F898 = 0; /*0x1007ecce*/
dword_1076F89C = 0; /*0x1007ecd4*/
dword_1076F8A0 = 2; /*0x1007ecda*/
dword_1076F8A4 = 0; /*0x1007ece0*/
dword_1076F8A8 = 8000; /*0x1007ece6*/
dword_1076F8AC = 0; /*0x1007ecec*/
dword_1076F8B0 = 0; /*0x1007ecf2*/
dword_1076F8B4 = 0; /*0x1007ecf8*/
dword_1076F8B8 = 0; /*0x1007ecfe*/
dword_1076F8BC = 0; /*0x1007ed04*/
off_1076F8C0 = sub_100E40C0; /*0x1007ed0a*/
dword_1076F8C4 = 0; /*0x1007ed10*/
dword_1076F8C8 = 0; /*0x1007ed16*/
dword_1076F8CC = 2; /*0x1007ed1c*/
dword_1076F8D0 = 0; /*0x1007ed22*/
dword_1076F8D4 = 8000; /*0x1007ed28*/
dword_1076F8D8 = 0; /*0x1007ed2e*/
dword_1076F8DC = 0; /*0x1007ed34*/
dword_1076F8E0 = 0; /*0x1007ed3a*/
dword_1076F8E4 = 0; /*0x1007ed40*/
dword_1076F8E8 = 0; /*0x1007ed46*/
dword_1076F8EC = (int)sub_100E40C0; /*0x1007ed4c*/
dword_1076F8F0 = 0; /*0x1007ed52*/
dword_1076F8F4 = 0; /*0x1007ed58*/
dword_1076F8F8 = 2; /*0x1007ed5e*/
dword_1076F8FC = 0; /*0x1007ed64*/
dword_1076F900 = 8000; /*0x1007ed6a*/
dword_1076F904 = 0; /*0x1007ed70*/
dword_1076F908 = 0; /*0x1007ed76*/
dword_1076F90C = 0; /*0x1007ed7c*/
dword_1076F910 = 0; /*0x1007ed82*/
dword_1076F914 = 0; /*0x1007ed88*/
off_1076F918 = sub_100E40C0; /*0x1007ed8e*/
dword_1076F91C = 0; /*0x1007ed94*/
dword_1076F920 = 0; /*0x1007ed9a*/
dword_1076F924 = 0; /*0x1007eda0*/
dword_1076F928 = 0; /*0x1007eda6*/
dword_1076F934 = 0; /*0x1007edac*/
dword_1076F938 = 0; /*0x1007edb2*/
dword_1076F93C = 0; /*0x1007edb8*/
dword_1076F940 = 0; /*0x1007edbe*/
dword_1076F944 = 0; /*0x1007edc4*/
off_1076F948 = sub_100E40C0; /*0x1007edca*/
dword_1076F94C = 0; /*0x1007edd0*/
dword_1076F950 = 0; /*0x1007edd6*/
dword_1076F954 = 0; /*0x1007eddc*/
dword_1076F958 = 0; /*0x1007ede2*/
dword_1076F964 = 0; /*0x1007ede8*/
dword_1076F968 = 0; /*0x1007edee*/
dword_1076F96C = 0; /*0x1007edf4*/
dword_1076F970 = 0; /*0x1007edfa*/
dword_1076F974 = 0; /*0x1007ee00*/
off_1076F978 = sub_100E40C0; /*0x1007ee06*/
dword_1076F97C = 0; /*0x1007ee0c*/
dword_1076F980 = 0; /*0x1007ee12*/
dword_1076F984 = 0; /*0x1007ee18*/
dword_1076F988 = 0; /*0x1007ee1e*/
dword_1076F994 = 0; /*0x1007ee24*/
dword_1076F998 = 0; /*0x1007ee2a*/
v3 = &unk_1076F9A0; /*0x1007ee30*/
do /*0x1007ee78*/
{
*(v3 - 1) = 0; /*0x1007ee35*/
*v3 = 0; /*0x1007ee38*/
v3[1] = 0; /*0x1007ee3a*/
v4 = v3 + 3; /*0x1007ee3d*/
for ( i = 16; i != 0; --i ) /*0x1007ee40*/
{
*(v4 - 1) = 0; /*0x1007ee50*/
*v4 = 1000; /*0x1007ee53*/
v4[1] = 1000; /*0x1007ee59*/
v4[2] = 0; /*0x1007ee60*/
v4[3] = 0; /*0x1007ee63*/
v4 += 5; /*0x1007ee66*/
}
v3 += 83; /*0x1007ee6c*/
}
while ( (int)v3 <= (int)dword_1076FAEC ); /*0x1007ee78*/
dword_1076FC34 = 0; /*0x1007ee7a*/
dword_1076FC38 = 0; /*0x1007ee80*/
dword_1076FC3C = 0; /*0x1007ee86*/
off_1076FC40 = sub_100E40C0; /*0x1007ee8c*/
dword_1076FC44 = 0; /*0x1007ee92*/
dword_1076FC48 = 0; /*0x1007ee98*/
dword_1076FC4C = 2; /*0x1007ee9e*/
dword_1076FC50 = 0; /*0x1007eea4*/
dword_1076FC54 = 8000; /*0x1007eeaa*/
dword_1076FC58 = 0; /*0x1007eeb0*/
dword_1076FC5C = 0; /*0x1007eeb6*/
dword_1076FC60 = 0; /*0x1007eebc*/
off_1076FC64 = sub_100E40C0; /*0x1007eec2*/
dword_1076FC68 = 0; /*0x1007eec8*/
dword_1076FC6C = 0; /*0x1007eece*/
dword_1076FC70 = 2; /*0x1007eed4*/
dword_1076FC74 = 0; /*0x1007eeda*/
dword_1076FC78 = 8000; /*0x1007eee0*/
CWnd::UnlockRenderTarget(this: (CWnd *)sub_100E40C0); /*0x1007eee6*/
return 0; /*0x1007eeee*/
}
}
