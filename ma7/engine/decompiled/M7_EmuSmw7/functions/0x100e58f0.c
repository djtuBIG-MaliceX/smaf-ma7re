// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E58F0
// address: 0x100e58f0
// end: 0x100e6162
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E58F0()
{
CWnd *v0; // ecx
CWnd *v2; // ecx
_DWORD *v3; // edx
_DWORD *v4; // eax
int i; // esi

sub_10027E70(); /*0x100e58f0*/
if ( byte_107776F0 == 1 ) /*0x100e58fc*/
{
CWnd::UnlockRenderTarget(this: v0); /*0x100e58fe*/
return -8; /*0x100e5903*/
}
else if ( sub_100FD1B0() != 0 /*0x100e5955*/
|| sub_101012B0(a1: 0) != 0
|| sub_101CF8A0(a1: &unk_10778058) != 0
|| sub_101CF8A0(a1: &unk_107790F4) != 0 )
{
CWnd::UnlockRenderTarget(this: v2); /*0x100e5912*/
return -1; /*0x100e5917*/
}
else
{
sub_10101950(); /*0x100e595a*/
dword_107777E0 = sub_10101A30(); /*0x100e5964*/
dword_1099A670 = dword_107777E0; /*0x100e5969*/
dword_1077770C = 0; /*0x100e5970*/
dword_10777710 = 0; /*0x100e5975*/
word_10777714 = 0; /*0x100e5984*/
byte_107776F0 = 1; /*0x100e5994*/
dword_107776F4 = (CWnd *)1; /*0x100e599b*/
dword_107776F8 = 0; /*0x100e59a1*/
dword_107776FC = 0; /*0x100e59a7*/
dword_10777700 = -1; /*0x100e59ad*/
dword_10777704 = 0; /*0x100e59b7*/
dword_10777708 = 100; /*0x100e59bd*/
memset(&dword_10777718, 0, 0xC8u); /*0x100e59c3*/
dword_1099A674 = 0; /*0x100e59cf*/
dword_1099A678 = 0; /*0x100e59d5*/
dword_1099A67C = 0; /*0x100e59db*/
byte_1099A680 = 0; /*0x100e59e1*/
dword_107777E4 = 0; /*0x100e59e7*/
dword_107777E8 = 0; /*0x100e59ed*/
dword_107777EC = nullptr; /*0x100e59f3*/
dword_107777F0 = 0; /*0x100e59f9*/
dword_107777F4 = nullptr; /*0x100e59ff*/
dword_107777F8 = 0; /*0x100e5a05*/
dword_107777FC = 0; /*0x100e5a0b*/
dword_10777800 = 0; /*0x100e5a11*/
dword_10777804 = 0; /*0x100e5a17*/
dword_10777808 = 0; /*0x100e5a1d*/
dword_1077780C = 0; /*0x100e5a23*/
dword_10777810 = 0; /*0x100e5a29*/
off_10777814 = sub_100E40C0; /*0x100e5a2f*/
dword_10777818 = 0; /*0x100e5a35*/
dword_1077781C = 0; /*0x100e5a3b*/
dword_10777820 = 0; /*0x100e5a41*/
dword_10777824 = 0; /*0x100e5a47*/
dword_10777828 = 0; /*0x100e5a4d*/
off_1077782C = (int (*)())nullsub_1; /*0x100e5a53*/
dword_10777830 = 0; /*0x100e5a58*/
dword_10777834 = 0; /*0x100e5a5e*/
dword_10777838 = 0; /*0x100e5a64*/
dword_1077783C = 0; /*0x100e5a6a*/
off_10777840 = sub_100E40C0; /*0x100e5a70*/
dword_10777844 = 0; /*0x100e5a76*/
dword_10777848 = 0; /*0x100e5a7c*/
dword_1077784C = 0; /*0x100e5a82*/
dword_10777850 = 0; /*0x100e5a88*/
dword_10777854 = 0; /*0x100e5a8e*/
off_10777858 = (int (*)())nullsub_1; /*0x100e5a94*/
dword_1077785C = 0; /*0x100e5a99*/
dword_10777860 = 0; /*0x100e5a9f*/
dword_10777864 = 0; /*0x100e5aa5*/
dword_10777868 = 0; /*0x100e5aab*/
off_1077786C = sub_100E40C0; /*0x100e5ab1*/
dword_10777870 = 0; /*0x100e5ab7*/
dword_10777874 = 0; /*0x100e5abd*/
dword_10777878 = 0; /*0x100e5ac3*/
dword_1077787C = 0; /*0x100e5ac9*/
dword_10777880 = 0; /*0x100e5acf*/
off_10777884 = (int (*)())nullsub_1; /*0x100e5ad5*/
dword_10777888 = 0; /*0x100e5ada*/
dword_1077788C = 0; /*0x100e5ae0*/
dword_10777890 = 0; /*0x100e5ae6*/
dword_10777894 = 0; /*0x100e5aec*/
off_10777898 = sub_100E40C0; /*0x100e5af2*/
dword_1077789C = 0; /*0x100e5af8*/
dword_107778A0 = 0; /*0x100e5afe*/
dword_107778A4 = 0; /*0x100e5b04*/
dword_107778A8 = 0; /*0x100e5b0a*/
dword_107778AC = 0; /*0x100e5b10*/
off_107778B0 = (int (*)())nullsub_1; /*0x100e5b16*/
off_107778DC = (int (*)())nullsub_1; /*0x100e5b1b*/
off_10777908 = (int (*)())nullsub_1; /*0x100e5b20*/
off_10777934 = (int (*)())nullsub_1; /*0x100e5b25*/
off_10777960 = (int (*)())nullsub_1; /*0x100e5b2a*/
off_1077798C = (int (*)())nullsub_1; /*0x100e5b2f*/
dword_107779B8 = (int)nullsub_1; /*0x100e5b34*/
dword_107778B4 = 0; /*0x100e5b43*/
dword_107778B8 = 0; /*0x100e5b49*/
dword_107778BC = 0; /*0x100e5b4f*/
dword_107778C0 = 0; /*0x100e5b55*/
off_107778C4 = sub_100E40C0; /*0x100e5b5b*/
dword_107778C8 = 0; /*0x100e5b61*/
dword_107778CC = 0; /*0x100e5b67*/
dword_107778D0 = 0; /*0x100e5b6d*/
dword_107778D4 = 0; /*0x100e5b73*/
dword_107778D8 = 0; /*0x100e5b79*/
dword_107778E0 = 0; /*0x100e5b7f*/
dword_107778E4 = 0; /*0x100e5b85*/
dword_107778E8 = 0; /*0x100e5b8b*/
dword_107778EC = 0; /*0x100e5b91*/
off_107778F0 = sub_100E40C0; /*0x100e5b97*/
dword_107778F4 = 0; /*0x100e5b9d*/
dword_107778F8 = 0; /*0x100e5ba3*/
dword_107778FC = 0; /*0x100e5ba9*/
dword_10777900 = 0; /*0x100e5baf*/
dword_10777904 = 0; /*0x100e5bb5*/
dword_1077790C = 0; /*0x100e5bbb*/
dword_10777910 = 0; /*0x100e5bc1*/
dword_10777914 = 0; /*0x100e5bc7*/
dword_10777918 = 0; /*0x100e5bcd*/
off_1077791C = sub_100E40C0; /*0x100e5bd3*/
dword_10777920 = 0; /*0x100e5bd9*/
dword_10777924 = 0; /*0x100e5bdf*/
dword_10777928 = 0; /*0x100e5be5*/
dword_1077792C = 0; /*0x100e5beb*/
dword_10777930 = 0; /*0x100e5bf1*/
dword_10777938 = 0; /*0x100e5bf7*/
dword_1077793C = 0; /*0x100e5bfd*/
dword_10777940 = 0; /*0x100e5c03*/
dword_10777944 = 0; /*0x100e5c09*/
off_10777948 = sub_100E40C0; /*0x100e5c0f*/
dword_1077794C = 0; /*0x100e5c15*/
dword_10777950 = 0; /*0x100e5c1b*/
dword_10777954 = 0; /*0x100e5c21*/
dword_10777958 = 0; /*0x100e5c27*/
dword_1077795C = 0; /*0x100e5c2d*/
dword_10777964 = 0; /*0x100e5c33*/
dword_10777968 = 0; /*0x100e5c39*/
dword_1077796C = 0; /*0x100e5c3f*/
dword_10777970 = 0; /*0x100e5c45*/
off_10777974 = sub_100E40C0; /*0x100e5c4b*/
dword_10777978 = 0; /*0x100e5c51*/
dword_1077797C = 0; /*0x100e5c57*/
dword_10777980 = 0; /*0x100e5c5d*/
dword_10777984 = 0; /*0x100e5c63*/
dword_10777988 = 0; /*0x100e5c69*/
dword_10777990 = 0; /*0x100e5c6f*/
dword_10777994 = 0; /*0x100e5c75*/
dword_10777998 = 0; /*0x100e5c7b*/
dword_1077799C = 0; /*0x100e5c81*/
dword_107779A0 = (int)sub_100E40C0; /*0x100e5c87*/
dword_107779A4 = 0; /*0x100e5c8d*/
dword_107779A8 = 0; /*0x100e5c93*/
dword_107779AC = 0; /*0x100e5c99*/
dword_107779B0 = 0; /*0x100e5c9f*/
dword_107779B4 = 0; /*0x100e5ca5*/
dword_107779BC = 0; /*0x100e5cab*/
dword_107779C0 = 0; /*0x100e5cb1*/
dword_107779C4 = 1; /*0x100e5cb7*/
off_107779C8 = (int (*)())nullsub_1; /*0x100e5cbd*/
dword_107779CC = 100; /*0x100e5cc3*/
dword_107779D0 = 64; /*0x100e5cc9*/
dword_107779D4 = 0; /*0x100e5cce*/
dword_107779D8 = 0; /*0x100e5cd4*/
dword_107779DC = 0; /*0x100e5cda*/
dword_107779E0 = 0; /*0x100e5ce0*/
dword_107779E4 = 1; /*0x100e5ce6*/
off_107779E8 = (int (*)())nullsub_1; /*0x100e5cec*/
dword_107779EC = 100; /*0x100e5cf2*/
off_10777A08 = (int (*)())nullsub_1; /*0x100e5cf8*/
off_10777A28 = (int (*)())nullsub_1; /*0x100e5cfe*/
off_10777A48 = (int (*)())nullsub_1; /*0x100e5d04*/
dword_107779F0 = 64; /*0x100e5d14*/
dword_107779F4 = 0; /*0x100e5d19*/
dword_107779F8 = 0; /*0x100e5d1f*/
dword_107779FC = 0; /*0x100e5d25*/
dword_10777A00 = 0; /*0x100e5d2b*/
dword_10777A04 = 1; /*0x100e5d31*/
dword_10777A0C = 100; /*0x100e5d37*/
dword_10777A10 = 64; /*0x100e5d3d*/
dword_10777A14 = 0; /*0x100e5d42*/
dword_10777A18 = 0; /*0x100e5d48*/
dword_10777A1C = 0; /*0x100e5d4e*/
dword_10777A20 = 0; /*0x100e5d54*/
dword_10777A24 = 1; /*0x100e5d5a*/
dword_10777A2C = 100; /*0x100e5d60*/
dword_10777A30 = 64; /*0x100e5d66*/
dword_10777A34 = 0; /*0x100e5d6b*/
dword_10777A38 = 0; /*0x100e5d71*/
dword_10777A3C = 0; /*0x100e5d77*/
dword_10777A40 = 0; /*0x100e5d7d*/
dword_10777A44 = 1; /*0x100e5d83*/
dword_10777A4C = 100; /*0x100e5d89*/
dword_10777A50 = 64; /*0x100e5d8f*/
dword_10777A54 = 0; /*0x100e5d94*/
dword_10777A58 = 0; /*0x100e5d9a*/
dword_10777A5C = 0; /*0x100e5da0*/
dword_10777A60 = 0; /*0x100e5da6*/
dword_10777A64 = 0; /*0x100e5dac*/
off_10777A68 = sub_100E40C0; /*0x100e5db2*/
dword_10777A6C = 0; /*0x100e5db8*/
dword_10777A70 = 0; /*0x100e5dbe*/
dword_10777A74 = 0; /*0x100e5dc4*/
dword_10777A78 = 0; /*0x100e5dca*/
dword_10777A7C = 0; /*0x100e5dd0*/
dword_10777A80 = 0; /*0x100e5dd6*/
off_10777A84 = sub_100E40C0; /*0x100e5ddc*/
dword_10777A88 = 0; /*0x100e5de2*/
dword_10777A8C = 0; /*0x100e5de8*/
dword_10777A90 = 0; /*0x100e5dee*/
dword_10777A94 = 0; /*0x100e5df4*/
dword_10777A98 = 0; /*0x100e5dfa*/
dword_10777A9C = 0; /*0x100e5e00*/
funcs_100EE33C = sub_100E40C0; /*0x100e5e06*/
dword_10777AA4 = 0; /*0x100e5e0c*/
dword_10777AA8 = 0; /*0x100e5e12*/
dword_10777AAC = 0; /*0x100e5e18*/
dword_10777AB0 = 0; /*0x100e5e1e*/
dword_10777AB4 = 0; /*0x100e5e24*/
dword_10777AB8 = 0; /*0x100e5e2a*/
dword_10777ABC = 0; /*0x100e5e30*/
dword_10777AC0 = 0; /*0x100e5e36*/
off_10777AC4 = sub_100E40C0; /*0x100e5e3c*/
dword_10777AC8 = 0; /*0x100e5e42*/
dword_10777ACC = 0; /*0x100e5e48*/
dword_10777AD0 = 0; /*0x100e5e4e*/
dword_10777AD4 = 0; /*0x100e5e54*/
dword_10777AD8 = 0; /*0x100e5e5a*/
dword_10777ADC = 0; /*0x100e5e60*/
dword_10777AE0 = 0; /*0x100e5e66*/
dword_10777AE4 = 0; /*0x100e5e6c*/
off_10777AE8 = sub_100E40C0; /*0x100e5e72*/
dword_10777AEC = 0; /*0x100e5e78*/
dword_10777AF0 = 0; /*0x100e5e7e*/
dword_10777AF4 = 2; /*0x100e5e84*/
dword_10777AF8 = 0; /*0x100e5e8a*/
dword_10777AFC = 8000; /*0x100e5e90*/
dword_10777B00 = 0; /*0x100e5e96*/
dword_10777B04 = 0; /*0x100e5e9c*/
dword_10777B08 = 0; /*0x100e5ea2*/
dword_10777B0C = 0; /*0x100e5ea8*/
dword_10777B10 = 0; /*0x100e5eae*/
off_10777B14 = sub_100E40C0; /*0x100e5eb4*/
dword_10777B18 = 0; /*0x100e5eba*/
dword_10777B1C = 0; /*0x100e5ec0*/
dword_10777B20 = 2; /*0x100e5ec6*/
dword_10777B24 = 0; /*0x100e5ecc*/
dword_10777B28 = 8000; /*0x100e5ed2*/
dword_10777B2C = 0; /*0x100e5ed8*/
dword_10777B30 = 0; /*0x100e5ede*/
dword_10777B34 = 0; /*0x100e5ee4*/
dword_10777B38 = 0; /*0x100e5eea*/
dword_10777B3C = 0; /*0x100e5ef0*/
off_10777B40 = sub_100E40C0; /*0x100e5ef6*/
dword_10777B44 = 0; /*0x100e5efc*/
dword_10777B48 = 0; /*0x100e5f02*/
dword_10777B4C = 2; /*0x100e5f08*/
dword_10777B50 = 0; /*0x100e5f0e*/
dword_10777B54 = 8000; /*0x100e5f14*/
dword_10777B58 = 0; /*0x100e5f1a*/
dword_10777B5C = 0; /*0x100e5f20*/
dword_10777B60 = 0; /*0x100e5f26*/
dword_10777B64 = 0; /*0x100e5f2c*/
dword_10777B68 = 0; /*0x100e5f32*/
off_10777B6C = sub_100E40C0; /*0x100e5f38*/
dword_10777B70 = 0; /*0x100e5f3e*/
dword_10777B74 = 0; /*0x100e5f44*/
dword_10777B78 = 2; /*0x100e5f4a*/
dword_10777B7C = 0; /*0x100e5f50*/
dword_10777B80 = 8000; /*0x100e5f56*/
dword_10777B84 = 0; /*0x100e5f5c*/
dword_10777B88 = 0; /*0x100e5f62*/
dword_10777B8C = 0; /*0x100e5f68*/
dword_10777B90 = 0; /*0x100e5f6e*/
dword_10777B94 = 0; /*0x100e5f74*/
off_10777B98 = sub_100E40C0; /*0x100e5f7a*/
dword_10777B9C = 0; /*0x100e5f80*/
dword_10777BA0 = 0; /*0x100e5f86*/
dword_10777BA4 = 2; /*0x100e5f8c*/
dword_10777BA8 = 0; /*0x100e5f92*/
dword_10777BAC = 8000; /*0x100e5f98*/
dword_10777BB0 = 0; /*0x100e5f9e*/
dword_10777BB4 = 0; /*0x100e5fa4*/
dword_10777BB8 = 0; /*0x100e5faa*/
dword_10777BBC = 0; /*0x100e5fb0*/
dword_10777BC0 = 0; /*0x100e5fb6*/
dword_10777BC4 = (int)sub_100E40C0; /*0x100e5fbc*/
dword_10777BC8 = 0; /*0x100e5fc2*/
dword_10777BCC = 0; /*0x100e5fc8*/
dword_10777BD0 = 2; /*0x100e5fce*/
dword_10777BD4 = 0; /*0x100e5fd4*/
dword_10777BD8 = 8000; /*0x100e5fda*/
dword_10777BDC = 0; /*0x100e5fe0*/
dword_10777BE0 = 0; /*0x100e5fe6*/
dword_10777BE4 = 0; /*0x100e5fec*/
dword_10777BE8 = 0; /*0x100e5ff2*/
dword_10777BEC = 0; /*0x100e5ff8*/
off_10777BF0 = sub_100E40C0; /*0x100e5ffe*/
dword_10777BF4 = 0; /*0x100e6004*/
dword_10777BF8 = 0; /*0x100e600a*/
dword_10777BFC = 0; /*0x100e6010*/
dword_10777C00 = 0; /*0x100e6016*/
dword_10777C0C = 0; /*0x100e601c*/
dword_10777C10 = 0; /*0x100e6022*/
dword_10777C14 = 0; /*0x100e6028*/
dword_10777C18 = 0; /*0x100e602e*/
dword_10777C1C = 0; /*0x100e6034*/
off_10777C20 = sub_100E40C0; /*0x100e603a*/
dword_10777C24 = 0; /*0x100e6040*/
dword_10777C28 = 0; /*0x100e6046*/
dword_10777C2C = 0; /*0x100e604c*/
dword_10777C30 = 0; /*0x100e6052*/
dword_10777C3C = 0; /*0x100e6058*/
dword_10777C40 = 0; /*0x100e605e*/
dword_10777C44 = 0; /*0x100e6064*/
dword_10777C48 = 0; /*0x100e606a*/
dword_10777C4C = 0; /*0x100e6070*/
off_10777C50 = sub_100E40C0; /*0x100e6076*/
dword_10777C54 = 0; /*0x100e607c*/
dword_10777C58 = 0; /*0x100e6082*/
dword_10777C5C = 0; /*0x100e6088*/
dword_10777C60 = 0; /*0x100e608e*/
dword_10777C6C = 0; /*0x100e6094*/
dword_10777C70 = 0; /*0x100e609a*/
v3 = &unk_10777C78; /*0x100e60a0*/
do /*0x100e60e8*/
{
*(v3 - 1) = 0; /*0x100e60a5*/
*v3 = 0; /*0x100e60a8*/
v3[1] = 0; /*0x100e60aa*/
v4 = v3 + 3; /*0x100e60ad*/
for ( i = 16; i != 0; --i ) /*0x100e60b0*/
{
*(v4 - 1) = 0; /*0x100e60c0*/
*v4 = 1000; /*0x100e60c3*/
v4[1] = 1000; /*0x100e60c9*/
v4[2] = 0; /*0x100e60d0*/
v4[3] = 0; /*0x100e60d3*/
v4 += 5; /*0x100e60d6*/
}
v3 += 83; /*0x100e60dc*/
}
while ( (int)v3 <= (int)dword_10777DC4 ); /*0x100e60e8*/
dword_10777F0C = 0; /*0x100e60ea*/
dword_10777F10 = 0; /*0x100e60f0*/
dword_10777F14 = 0; /*0x100e60f6*/
off_10777F18 = sub_100E40C0; /*0x100e60fc*/
dword_10777F1C = 0; /*0x100e6102*/
dword_10777F20 = 0; /*0x100e6108*/
dword_10777F24 = 2; /*0x100e610e*/
dword_10777F28 = 0; /*0x100e6114*/
dword_10777F2C = 8000; /*0x100e611a*/
dword_10777F30 = 0; /*0x100e6120*/
dword_10777F34 = 0; /*0x100e6126*/
dword_10777F38 = 0; /*0x100e612c*/
off_10777F3C = sub_100E40C0; /*0x100e6132*/
dword_10777F40 = 0; /*0x100e6138*/
dword_10777F44 = 0; /*0x100e613e*/
dword_10777F48 = 2; /*0x100e6144*/
dword_10777F4C = 0; /*0x100e614a*/
dword_10777F50 = 8000; /*0x100e6150*/
CWnd::UnlockRenderTarget(this: (CWnd *)sub_100E40C0); /*0x100e6156*/
return 0; /*0x100e615e*/
}
}
