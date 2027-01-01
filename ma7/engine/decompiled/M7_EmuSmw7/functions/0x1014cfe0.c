// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CFE0
// address: 0x1014cfe0
// end: 0x1014d852
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014CFE0()
{
CWnd *v0; // ecx
CWnd *v2; // ecx
_DWORD *v3; // edx
_DWORD *v4; // eax
int i; // esi

sub_10027E70(); /*0x1014cfe0*/
if ( byte_1077F9C8 == 1 ) /*0x1014cfec*/
{
CWnd::UnlockRenderTarget(this: v0); /*0x1014cfee*/
return -8; /*0x1014cff3*/
}
else if ( sub_10164390() != 0 /*0x1014d045*/
|| sub_10168180(a1: 0) != 0
|| sub_101CF8A0(a1: &unk_10780330) != 0
|| sub_101CF8A0(a1: &unk_107813CC) != 0 )
{
CWnd::UnlockRenderTarget(this: v2); /*0x1014d002*/
return -1; /*0x1014d007*/
}
else
{
sub_10168820(); /*0x1014d04a*/
dword_1077FAB8 = sub_10168900(); /*0x1014d054*/
dword_109DA8D8 = dword_1077FAB8; /*0x1014d059*/
dword_1077F9E4 = 0; /*0x1014d060*/
dword_1077F9E8 = 0; /*0x1014d065*/
word_1077F9EC = 0; /*0x1014d074*/
byte_1077F9C8 = 1; /*0x1014d084*/
dword_1077F9CC = (CWnd *)1; /*0x1014d08b*/
dword_1077F9D0 = 0; /*0x1014d091*/
dword_1077F9D4 = 0; /*0x1014d097*/
dword_1077F9D8 = -1; /*0x1014d09d*/
dword_1077F9DC = 0; /*0x1014d0a7*/
dword_1077F9E0 = 100; /*0x1014d0ad*/
memset(&dword_1077F9F0, 0, 0xC8u); /*0x1014d0b3*/
dword_109DA8DC = 0; /*0x1014d0bf*/
dword_109DA8E0 = 0; /*0x1014d0c5*/
dword_109DA8E4 = 0; /*0x1014d0cb*/
byte_109DA8E8 = 0; /*0x1014d0d1*/
dword_1077FABC = 0; /*0x1014d0d7*/
dword_1077FAC0 = 0; /*0x1014d0dd*/
dword_1077FAC4 = nullptr; /*0x1014d0e3*/
dword_1077FAC8 = 0; /*0x1014d0e9*/
dword_1077FACC = nullptr; /*0x1014d0ef*/
dword_1077FAD0 = 0; /*0x1014d0f5*/
dword_1077FAD4 = 0; /*0x1014d0fb*/
dword_1077FAD8 = 0; /*0x1014d101*/
dword_1077FADC = 0; /*0x1014d107*/
dword_1077FAE0 = 0; /*0x1014d10d*/
dword_1077FAE4 = 0; /*0x1014d113*/
dword_1077FAE8 = 0; /*0x1014d119*/
off_1077FAEC = sub_100E40C0; /*0x1014d11f*/
dword_1077FAF0 = 0; /*0x1014d125*/
dword_1077FAF4 = 0; /*0x1014d12b*/
dword_1077FAF8 = 0; /*0x1014d131*/
dword_1077FAFC = 0; /*0x1014d137*/
dword_1077FB00 = 0; /*0x1014d13d*/
off_1077FB04 = (int (*)())nullsub_1; /*0x1014d143*/
dword_1077FB08 = 0; /*0x1014d148*/
dword_1077FB0C = 0; /*0x1014d14e*/
dword_1077FB10 = 0; /*0x1014d154*/
dword_1077FB14 = 0; /*0x1014d15a*/
off_1077FB18 = sub_100E40C0; /*0x1014d160*/
dword_1077FB1C = 0; /*0x1014d166*/
dword_1077FB20 = 0; /*0x1014d16c*/
dword_1077FB24 = 0; /*0x1014d172*/
dword_1077FB28 = 0; /*0x1014d178*/
dword_1077FB2C = 0; /*0x1014d17e*/
off_1077FB30 = (int (*)())nullsub_1; /*0x1014d184*/
dword_1077FB34 = 0; /*0x1014d189*/
dword_1077FB38 = 0; /*0x1014d18f*/
dword_1077FB3C = 0; /*0x1014d195*/
dword_1077FB40 = 0; /*0x1014d19b*/
off_1077FB44 = sub_100E40C0; /*0x1014d1a1*/
dword_1077FB48 = 0; /*0x1014d1a7*/
dword_1077FB4C = 0; /*0x1014d1ad*/
dword_1077FB50 = 0; /*0x1014d1b3*/
dword_1077FB54 = 0; /*0x1014d1b9*/
dword_1077FB58 = 0; /*0x1014d1bf*/
off_1077FB5C = (int (*)())nullsub_1; /*0x1014d1c5*/
dword_1077FB60 = 0; /*0x1014d1ca*/
dword_1077FB64 = 0; /*0x1014d1d0*/
dword_1077FB68 = 0; /*0x1014d1d6*/
dword_1077FB6C = 0; /*0x1014d1dc*/
off_1077FB70 = sub_100E40C0; /*0x1014d1e2*/
dword_1077FB74 = 0; /*0x1014d1e8*/
dword_1077FB78 = 0; /*0x1014d1ee*/
dword_1077FB7C = 0; /*0x1014d1f4*/
dword_1077FB80 = 0; /*0x1014d1fa*/
dword_1077FB84 = 0; /*0x1014d200*/
off_1077FB88 = (int (*)())nullsub_1; /*0x1014d206*/
off_1077FBB4 = (int (*)())nullsub_1; /*0x1014d20b*/
off_1077FBE0 = (int (*)())nullsub_1; /*0x1014d210*/
off_1077FC0C = (int (*)())nullsub_1; /*0x1014d215*/
off_1077FC38 = (int (*)())nullsub_1; /*0x1014d21a*/
off_1077FC64 = (int (*)())nullsub_1; /*0x1014d21f*/
dword_1077FC90 = (int)nullsub_1; /*0x1014d224*/
dword_1077FB8C = 0; /*0x1014d233*/
dword_1077FB90 = 0; /*0x1014d239*/
dword_1077FB94 = 0; /*0x1014d23f*/
dword_1077FB98 = 0; /*0x1014d245*/
off_1077FB9C = sub_100E40C0; /*0x1014d24b*/
dword_1077FBA0 = 0; /*0x1014d251*/
dword_1077FBA4 = 0; /*0x1014d257*/
dword_1077FBA8 = 0; /*0x1014d25d*/
dword_1077FBAC = 0; /*0x1014d263*/
dword_1077FBB0 = 0; /*0x1014d269*/
dword_1077FBB8 = 0; /*0x1014d26f*/
dword_1077FBBC = 0; /*0x1014d275*/
dword_1077FBC0 = 0; /*0x1014d27b*/
dword_1077FBC4 = 0; /*0x1014d281*/
off_1077FBC8 = sub_100E40C0; /*0x1014d287*/
dword_1077FBCC = 0; /*0x1014d28d*/
dword_1077FBD0 = 0; /*0x1014d293*/
dword_1077FBD4 = 0; /*0x1014d299*/
dword_1077FBD8 = 0; /*0x1014d29f*/
dword_1077FBDC = 0; /*0x1014d2a5*/
dword_1077FBE4 = 0; /*0x1014d2ab*/
dword_1077FBE8 = 0; /*0x1014d2b1*/
dword_1077FBEC = 0; /*0x1014d2b7*/
dword_1077FBF0 = 0; /*0x1014d2bd*/
off_1077FBF4 = sub_100E40C0; /*0x1014d2c3*/
dword_1077FBF8 = 0; /*0x1014d2c9*/
dword_1077FBFC = 0; /*0x1014d2cf*/
dword_1077FC00 = 0; /*0x1014d2d5*/
dword_1077FC04 = 0; /*0x1014d2db*/
dword_1077FC08 = 0; /*0x1014d2e1*/
dword_1077FC10 = 0; /*0x1014d2e7*/
dword_1077FC14 = 0; /*0x1014d2ed*/
dword_1077FC18 = 0; /*0x1014d2f3*/
dword_1077FC1C = 0; /*0x1014d2f9*/
off_1077FC20 = sub_100E40C0; /*0x1014d2ff*/
dword_1077FC24 = 0; /*0x1014d305*/
dword_1077FC28 = 0; /*0x1014d30b*/
dword_1077FC2C = 0; /*0x1014d311*/
dword_1077FC30 = 0; /*0x1014d317*/
dword_1077FC34 = 0; /*0x1014d31d*/
dword_1077FC3C = 0; /*0x1014d323*/
dword_1077FC40 = 0; /*0x1014d329*/
dword_1077FC44 = 0; /*0x1014d32f*/
dword_1077FC48 = 0; /*0x1014d335*/
off_1077FC4C = sub_100E40C0; /*0x1014d33b*/
dword_1077FC50 = 0; /*0x1014d341*/
dword_1077FC54 = 0; /*0x1014d347*/
dword_1077FC58 = 0; /*0x1014d34d*/
dword_1077FC5C = 0; /*0x1014d353*/
dword_1077FC60 = 0; /*0x1014d359*/
dword_1077FC68 = 0; /*0x1014d35f*/
dword_1077FC6C = 0; /*0x1014d365*/
dword_1077FC70 = 0; /*0x1014d36b*/
dword_1077FC74 = 0; /*0x1014d371*/
dword_1077FC78 = (int)sub_100E40C0; /*0x1014d377*/
dword_1077FC7C = 0; /*0x1014d37d*/
dword_1077FC80 = 0; /*0x1014d383*/
dword_1077FC84 = 0; /*0x1014d389*/
dword_1077FC88 = 0; /*0x1014d38f*/
dword_1077FC8C = 0; /*0x1014d395*/
dword_1077FC94 = 0; /*0x1014d39b*/
dword_1077FC98 = 0; /*0x1014d3a1*/
dword_1077FC9C = 1; /*0x1014d3a7*/
off_1077FCA0 = (int (*)())nullsub_1; /*0x1014d3ad*/
dword_1077FCA4 = 100; /*0x1014d3b3*/
dword_1077FCA8 = 64; /*0x1014d3b9*/
dword_1077FCAC = 0; /*0x1014d3be*/
dword_1077FCB0 = 0; /*0x1014d3c4*/
dword_1077FCB4 = 0; /*0x1014d3ca*/
dword_1077FCB8 = 0; /*0x1014d3d0*/
dword_1077FCBC = 1; /*0x1014d3d6*/
off_1077FCC0 = (int (*)())nullsub_1; /*0x1014d3dc*/
dword_1077FCC4 = 100; /*0x1014d3e2*/
off_1077FCE0 = (int (*)())nullsub_1; /*0x1014d3e8*/
off_1077FD00 = (int (*)())nullsub_1; /*0x1014d3ee*/
off_1077FD20 = (int (*)())nullsub_1; /*0x1014d3f4*/
dword_1077FCC8 = 64; /*0x1014d404*/
dword_1077FCCC = 0; /*0x1014d409*/
dword_1077FCD0 = 0; /*0x1014d40f*/
dword_1077FCD4 = 0; /*0x1014d415*/
dword_1077FCD8 = 0; /*0x1014d41b*/
dword_1077FCDC = 1; /*0x1014d421*/
dword_1077FCE4 = 100; /*0x1014d427*/
dword_1077FCE8 = 64; /*0x1014d42d*/
dword_1077FCEC = 0; /*0x1014d432*/
dword_1077FCF0 = 0; /*0x1014d438*/
dword_1077FCF4 = 0; /*0x1014d43e*/
dword_1077FCF8 = 0; /*0x1014d444*/
dword_1077FCFC = 1; /*0x1014d44a*/
dword_1077FD04 = 100; /*0x1014d450*/
dword_1077FD08 = 64; /*0x1014d456*/
dword_1077FD0C = 0; /*0x1014d45b*/
dword_1077FD10 = 0; /*0x1014d461*/
dword_1077FD14 = 0; /*0x1014d467*/
dword_1077FD18 = 0; /*0x1014d46d*/
dword_1077FD1C = 1; /*0x1014d473*/
dword_1077FD24 = 100; /*0x1014d479*/
dword_1077FD28 = 64; /*0x1014d47f*/
dword_1077FD2C = 0; /*0x1014d484*/
dword_1077FD30 = 0; /*0x1014d48a*/
dword_1077FD34 = 0; /*0x1014d490*/
dword_1077FD38 = 0; /*0x1014d496*/
dword_1077FD3C = 0; /*0x1014d49c*/
off_1077FD40 = sub_100E40C0; /*0x1014d4a2*/
dword_1077FD44 = 0; /*0x1014d4a8*/
dword_1077FD48 = 0; /*0x1014d4ae*/
dword_1077FD4C = 0; /*0x1014d4b4*/
dword_1077FD50 = 0; /*0x1014d4ba*/
dword_1077FD54 = 0; /*0x1014d4c0*/
dword_1077FD58 = 0; /*0x1014d4c6*/
off_1077FD5C = sub_100E40C0; /*0x1014d4cc*/
dword_1077FD60 = 0; /*0x1014d4d2*/
dword_1077FD64 = 0; /*0x1014d4d8*/
dword_1077FD68 = 0; /*0x1014d4de*/
dword_1077FD6C = 0; /*0x1014d4e4*/
dword_1077FD70 = 0; /*0x1014d4ea*/
dword_1077FD74 = 0; /*0x1014d4f0*/
funcs_101559BC = sub_100E40C0; /*0x1014d4f6*/
dword_1077FD7C = 0; /*0x1014d4fc*/
dword_1077FD80 = 0; /*0x1014d502*/
dword_1077FD84 = 0; /*0x1014d508*/
dword_1077FD88 = 0; /*0x1014d50e*/
dword_1077FD8C = 0; /*0x1014d514*/
dword_1077FD90 = 0; /*0x1014d51a*/
dword_1077FD94 = 0; /*0x1014d520*/
dword_1077FD98 = 0; /*0x1014d526*/
off_1077FD9C = sub_100E40C0; /*0x1014d52c*/
dword_1077FDA0 = 0; /*0x1014d532*/
dword_1077FDA4 = 0; /*0x1014d538*/
dword_1077FDA8 = 0; /*0x1014d53e*/
dword_1077FDAC = 0; /*0x1014d544*/
dword_1077FDB0 = 0; /*0x1014d54a*/
dword_1077FDB4 = 0; /*0x1014d550*/
dword_1077FDB8 = 0; /*0x1014d556*/
dword_1077FDBC = 0; /*0x1014d55c*/
off_1077FDC0 = sub_100E40C0; /*0x1014d562*/
dword_1077FDC4 = 0; /*0x1014d568*/
dword_1077FDC8 = 0; /*0x1014d56e*/
dword_1077FDCC = 2; /*0x1014d574*/
dword_1077FDD0 = 0; /*0x1014d57a*/
dword_1077FDD4 = 8000; /*0x1014d580*/
dword_1077FDD8 = 0; /*0x1014d586*/
dword_1077FDDC = 0; /*0x1014d58c*/
dword_1077FDE0 = 0; /*0x1014d592*/
dword_1077FDE4 = 0; /*0x1014d598*/
dword_1077FDE8 = 0; /*0x1014d59e*/
off_1077FDEC = sub_100E40C0; /*0x1014d5a4*/
dword_1077FDF0 = 0; /*0x1014d5aa*/
dword_1077FDF4 = 0; /*0x1014d5b0*/
dword_1077FDF8 = 2; /*0x1014d5b6*/
dword_1077FDFC = 0; /*0x1014d5bc*/
dword_1077FE00 = 8000; /*0x1014d5c2*/
dword_1077FE04 = 0; /*0x1014d5c8*/
dword_1077FE08 = 0; /*0x1014d5ce*/
dword_1077FE0C = 0; /*0x1014d5d4*/
dword_1077FE10 = 0; /*0x1014d5da*/
dword_1077FE14 = 0; /*0x1014d5e0*/
off_1077FE18 = sub_100E40C0; /*0x1014d5e6*/
dword_1077FE1C = 0; /*0x1014d5ec*/
dword_1077FE20 = 0; /*0x1014d5f2*/
dword_1077FE24 = 2; /*0x1014d5f8*/
dword_1077FE28 = 0; /*0x1014d5fe*/
dword_1077FE2C = 8000; /*0x1014d604*/
dword_1077FE30 = 0; /*0x1014d60a*/
dword_1077FE34 = 0; /*0x1014d610*/
dword_1077FE38 = 0; /*0x1014d616*/
dword_1077FE3C = 0; /*0x1014d61c*/
dword_1077FE40 = 0; /*0x1014d622*/
off_1077FE44 = sub_100E40C0; /*0x1014d628*/
dword_1077FE48 = 0; /*0x1014d62e*/
dword_1077FE4C = 0; /*0x1014d634*/
dword_1077FE50 = 2; /*0x1014d63a*/
dword_1077FE54 = 0; /*0x1014d640*/
dword_1077FE58 = 8000; /*0x1014d646*/
dword_1077FE5C = 0; /*0x1014d64c*/
dword_1077FE60 = 0; /*0x1014d652*/
dword_1077FE64 = 0; /*0x1014d658*/
dword_1077FE68 = 0; /*0x1014d65e*/
dword_1077FE6C = 0; /*0x1014d664*/
off_1077FE70 = sub_100E40C0; /*0x1014d66a*/
dword_1077FE74 = 0; /*0x1014d670*/
dword_1077FE78 = 0; /*0x1014d676*/
dword_1077FE7C = 2; /*0x1014d67c*/
dword_1077FE80 = 0; /*0x1014d682*/
dword_1077FE84 = 8000; /*0x1014d688*/
dword_1077FE88 = 0; /*0x1014d68e*/
dword_1077FE8C = 0; /*0x1014d694*/
dword_1077FE90 = 0; /*0x1014d69a*/
dword_1077FE94 = 0; /*0x1014d6a0*/
dword_1077FE98 = 0; /*0x1014d6a6*/
dword_1077FE9C = (int)sub_100E40C0; /*0x1014d6ac*/
dword_1077FEA0 = 0; /*0x1014d6b2*/
dword_1077FEA4 = 0; /*0x1014d6b8*/
dword_1077FEA8 = 2; /*0x1014d6be*/
dword_1077FEAC = 0; /*0x1014d6c4*/
dword_1077FEB0 = 8000; /*0x1014d6ca*/
dword_1077FEB4 = 0; /*0x1014d6d0*/
dword_1077FEB8 = 0; /*0x1014d6d6*/
dword_1077FEBC = 0; /*0x1014d6dc*/
dword_1077FEC0 = 0; /*0x1014d6e2*/
dword_1077FEC4 = 0; /*0x1014d6e8*/
off_1077FEC8 = sub_100E40C0; /*0x1014d6ee*/
dword_1077FECC = 0; /*0x1014d6f4*/
dword_1077FED0 = 0; /*0x1014d6fa*/
dword_1077FED4 = 0; /*0x1014d700*/
dword_1077FED8 = 0; /*0x1014d706*/
dword_1077FEE4 = 0; /*0x1014d70c*/
dword_1077FEE8 = 0; /*0x1014d712*/
dword_1077FEEC = 0; /*0x1014d718*/
dword_1077FEF0 = 0; /*0x1014d71e*/
dword_1077FEF4 = 0; /*0x1014d724*/
off_1077FEF8 = sub_100E40C0; /*0x1014d72a*/
dword_1077FEFC = 0; /*0x1014d730*/
dword_1077FF00 = 0; /*0x1014d736*/
dword_1077FF04 = 0; /*0x1014d73c*/
dword_1077FF08 = 0; /*0x1014d742*/
dword_1077FF14 = 0; /*0x1014d748*/
dword_1077FF18 = 0; /*0x1014d74e*/
dword_1077FF1C = 0; /*0x1014d754*/
dword_1077FF20 = 0; /*0x1014d75a*/
dword_1077FF24 = 0; /*0x1014d760*/
off_1077FF28 = sub_100E40C0; /*0x1014d766*/
dword_1077FF2C = 0; /*0x1014d76c*/
dword_1077FF30 = 0; /*0x1014d772*/
dword_1077FF34 = 0; /*0x1014d778*/
dword_1077FF38 = 0; /*0x1014d77e*/
dword_1077FF44 = 0; /*0x1014d784*/
dword_1077FF48 = 0; /*0x1014d78a*/
v3 = &unk_1077FF50; /*0x1014d790*/
do /*0x1014d7d8*/
{
*(v3 - 1) = 0; /*0x1014d795*/
*v3 = 0; /*0x1014d798*/
v3[1] = 0; /*0x1014d79a*/
v4 = v3 + 3; /*0x1014d79d*/
for ( i = 16; i != 0; --i ) /*0x1014d7a0*/
{
*(v4 - 1) = 0; /*0x1014d7b0*/
*v4 = 1000; /*0x1014d7b3*/
v4[1] = 1000; /*0x1014d7b9*/
v4[2] = 0; /*0x1014d7c0*/
v4[3] = 0; /*0x1014d7c3*/
v4 += 5; /*0x1014d7c6*/
}
v3 += 83; /*0x1014d7cc*/
}
while ( (int)v3 <= (int)dword_1078009C ); /*0x1014d7d8*/
dword_107801E4 = 0; /*0x1014d7da*/
dword_107801E8 = 0; /*0x1014d7e0*/
dword_107801EC = 0; /*0x1014d7e6*/
off_107801F0 = sub_100E40C0; /*0x1014d7ec*/
dword_107801F4 = 0; /*0x1014d7f2*/
dword_107801F8 = 0; /*0x1014d7f8*/
dword_107801FC = 2; /*0x1014d7fe*/
dword_10780200 = 0; /*0x1014d804*/
dword_10780204 = 8000; /*0x1014d80a*/
dword_10780208 = 0; /*0x1014d810*/
dword_1078020C = 0; /*0x1014d816*/
dword_10780210 = 0; /*0x1014d81c*/
off_10780214 = sub_100E40C0; /*0x1014d822*/
dword_10780218 = 0; /*0x1014d828*/
dword_1078021C = 0; /*0x1014d82e*/
dword_10780220 = 2; /*0x1014d834*/
dword_10780224 = 0; /*0x1014d83a*/
dword_10780228 = 8000; /*0x1014d840*/
CWnd::UnlockRenderTarget(this: (CWnd *)sub_100E40C0); /*0x1014d846*/
return 0; /*0x1014d84e*/
}
}
