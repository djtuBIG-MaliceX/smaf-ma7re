// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3FE0
// address: 0x101b3fe0
// end: 0x101b4852
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B3FE0()
{
CWnd *v0; // ecx
CWnd *v2; // ecx
_DWORD *v3; // edx
_DWORD *v4; // eax
int i; // esi

sub_10027E70(); /*0x101b3fe0*/
if ( byte_10787CA0 == 1 ) /*0x101b3fec*/
{
CWnd::UnlockRenderTarget(this: v0); /*0x101b3fee*/
return -8; /*0x101b3ff3*/
}
else if ( sub_101CBAD0() != 0 /*0x101b4045*/
|| sub_101CFBA0(a1: 0) != 0
|| sub_101CF8A0(a1: &unk_10788608) != 0
|| sub_101CF8A0(a1: &unk_107896A4) != 0 )
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b4002*/
return -1; /*0x101b4007*/
}
else
{
sub_101D0240(); /*0x101b404a*/
dword_10787D90 = sub_101D0320(); /*0x101b4054*/
dword_10A1AB40 = dword_10787D90; /*0x101b4059*/
dword_10787CBC = 0; /*0x101b4060*/
dword_10787CC0 = 0; /*0x101b4065*/
word_10787CC4 = 0; /*0x101b4074*/
byte_10787CA0 = 1; /*0x101b4084*/
dword_10787CA4 = (CWnd *)1; /*0x101b408b*/
dword_10787CA8 = 0; /*0x101b4091*/
dword_10787CAC = 0; /*0x101b4097*/
dword_10787CB0 = -1; /*0x101b409d*/
dword_10787CB4 = 0; /*0x101b40a7*/
dword_10787CB8 = 100; /*0x101b40ad*/
memset(&dword_10787CC8, 0, 0xC8u); /*0x101b40b3*/
dword_10A1AB44 = 0; /*0x101b40bf*/
dword_10A1AB48 = 0; /*0x101b40c5*/
dword_10A1AB4C = 0; /*0x101b40cb*/
byte_10A1AB50 = 0; /*0x101b40d1*/
dword_10787D94 = 0; /*0x101b40d7*/
dword_10787D98 = 0; /*0x101b40dd*/
dword_10787D9C = nullptr; /*0x101b40e3*/
dword_10787DA0 = 0; /*0x101b40e9*/
dword_10787DA4 = nullptr; /*0x101b40ef*/
dword_10787DA8 = 0; /*0x101b40f5*/
dword_10787DAC = 0; /*0x101b40fb*/
dword_10787DB0 = 0; /*0x101b4101*/
dword_10787DB4 = 0; /*0x101b4107*/
dword_10787DB8 = 0; /*0x101b410d*/
dword_10787DBC = 0; /*0x101b4113*/
dword_10787DC0 = 0; /*0x101b4119*/
off_10787DC4 = sub_100E40C0; /*0x101b411f*/
dword_10787DC8 = 0; /*0x101b4125*/
dword_10787DCC = 0; /*0x101b412b*/
dword_10787DD0 = 0; /*0x101b4131*/
dword_10787DD4 = 0; /*0x101b4137*/
dword_10787DD8 = 0; /*0x101b413d*/
off_10787DDC = (int (*)())nullsub_1; /*0x101b4143*/
dword_10787DE0 = 0; /*0x101b4148*/
dword_10787DE4 = 0; /*0x101b414e*/
dword_10787DE8 = 0; /*0x101b4154*/
dword_10787DEC = 0; /*0x101b415a*/
off_10787DF0 = sub_100E40C0; /*0x101b4160*/
dword_10787DF4 = 0; /*0x101b4166*/
dword_10787DF8 = 0; /*0x101b416c*/
dword_10787DFC = 0; /*0x101b4172*/
dword_10787E00 = 0; /*0x101b4178*/
dword_10787E04 = 0; /*0x101b417e*/
off_10787E08 = (int (*)())nullsub_1; /*0x101b4184*/
dword_10787E0C = 0; /*0x101b4189*/
dword_10787E10 = 0; /*0x101b418f*/
dword_10787E14 = 0; /*0x101b4195*/
dword_10787E18 = 0; /*0x101b419b*/
off_10787E1C = sub_100E40C0; /*0x101b41a1*/
dword_10787E20 = 0; /*0x101b41a7*/
dword_10787E24 = 0; /*0x101b41ad*/
dword_10787E28 = 0; /*0x101b41b3*/
dword_10787E2C = 0; /*0x101b41b9*/
dword_10787E30 = 0; /*0x101b41bf*/
off_10787E34 = (int (*)())nullsub_1; /*0x101b41c5*/
dword_10787E38 = 0; /*0x101b41ca*/
dword_10787E3C = 0; /*0x101b41d0*/
dword_10787E40 = 0; /*0x101b41d6*/
dword_10787E44 = 0; /*0x101b41dc*/
off_10787E48 = sub_100E40C0; /*0x101b41e2*/
dword_10787E4C = 0; /*0x101b41e8*/
dword_10787E50 = 0; /*0x101b41ee*/
dword_10787E54 = 0; /*0x101b41f4*/
dword_10787E58 = 0; /*0x101b41fa*/
dword_10787E5C = 0; /*0x101b4200*/
off_10787E60 = (int (*)())nullsub_1; /*0x101b4206*/
off_10787E8C = (int (*)())nullsub_1; /*0x101b420b*/
off_10787EB8 = (int (*)())nullsub_1; /*0x101b4210*/
off_10787EE4 = (int (*)())nullsub_1; /*0x101b4215*/
off_10787F10 = (int (*)())nullsub_1; /*0x101b421a*/
off_10787F3C = (int (*)())nullsub_1; /*0x101b421f*/
dword_10787F68 = (int)nullsub_1; /*0x101b4224*/
dword_10787E64 = 0; /*0x101b4233*/
dword_10787E68 = 0; /*0x101b4239*/
dword_10787E6C = 0; /*0x101b423f*/
dword_10787E70 = 0; /*0x101b4245*/
off_10787E74 = sub_100E40C0; /*0x101b424b*/
dword_10787E78 = 0; /*0x101b4251*/
dword_10787E7C = 0; /*0x101b4257*/
dword_10787E80 = 0; /*0x101b425d*/
dword_10787E84 = 0; /*0x101b4263*/
dword_10787E88 = 0; /*0x101b4269*/
dword_10787E90 = 0; /*0x101b426f*/
dword_10787E94 = 0; /*0x101b4275*/
dword_10787E98 = 0; /*0x101b427b*/
dword_10787E9C = 0; /*0x101b4281*/
off_10787EA0 = sub_100E40C0; /*0x101b4287*/
dword_10787EA4 = 0; /*0x101b428d*/
dword_10787EA8 = 0; /*0x101b4293*/
dword_10787EAC = 0; /*0x101b4299*/
dword_10787EB0 = 0; /*0x101b429f*/
dword_10787EB4 = 0; /*0x101b42a5*/
dword_10787EBC = 0; /*0x101b42ab*/
dword_10787EC0 = 0; /*0x101b42b1*/
dword_10787EC4 = 0; /*0x101b42b7*/
dword_10787EC8 = 0; /*0x101b42bd*/
off_10787ECC = sub_100E40C0; /*0x101b42c3*/
dword_10787ED0 = 0; /*0x101b42c9*/
dword_10787ED4 = 0; /*0x101b42cf*/
dword_10787ED8 = 0; /*0x101b42d5*/
dword_10787EDC = 0; /*0x101b42db*/
dword_10787EE0 = 0; /*0x101b42e1*/
dword_10787EE8 = 0; /*0x101b42e7*/
dword_10787EEC = 0; /*0x101b42ed*/
dword_10787EF0 = 0; /*0x101b42f3*/
dword_10787EF4 = 0; /*0x101b42f9*/
off_10787EF8 = sub_100E40C0; /*0x101b42ff*/
dword_10787EFC = 0; /*0x101b4305*/
dword_10787F00 = 0; /*0x101b430b*/
dword_10787F04 = 0; /*0x101b4311*/
dword_10787F08 = 0; /*0x101b4317*/
dword_10787F0C = 0; /*0x101b431d*/
dword_10787F14 = 0; /*0x101b4323*/
dword_10787F18 = 0; /*0x101b4329*/
dword_10787F1C = 0; /*0x101b432f*/
dword_10787F20 = 0; /*0x101b4335*/
off_10787F24 = sub_100E40C0; /*0x101b433b*/
dword_10787F28 = 0; /*0x101b4341*/
dword_10787F2C = 0; /*0x101b4347*/
dword_10787F30 = 0; /*0x101b434d*/
dword_10787F34 = 0; /*0x101b4353*/
dword_10787F38 = 0; /*0x101b4359*/
dword_10787F40 = 0; /*0x101b435f*/
dword_10787F44 = 0; /*0x101b4365*/
dword_10787F48 = 0; /*0x101b436b*/
dword_10787F4C = 0; /*0x101b4371*/
dword_10787F50 = (int)sub_100E40C0; /*0x101b4377*/
dword_10787F54 = 0; /*0x101b437d*/
dword_10787F58 = 0; /*0x101b4383*/
dword_10787F5C = 0; /*0x101b4389*/
dword_10787F60 = 0; /*0x101b438f*/
dword_10787F64 = 0; /*0x101b4395*/
dword_10787F6C = 0; /*0x101b439b*/
dword_10787F70 = 0; /*0x101b43a1*/
dword_10787F74 = 1; /*0x101b43a7*/
off_10787F78 = (int (*)())nullsub_1; /*0x101b43ad*/
dword_10787F7C = 100; /*0x101b43b3*/
dword_10787F80 = 64; /*0x101b43b9*/
dword_10787F84 = 0; /*0x101b43be*/
dword_10787F88 = 0; /*0x101b43c4*/
dword_10787F8C = 0; /*0x101b43ca*/
dword_10787F90 = 0; /*0x101b43d0*/
dword_10787F94 = 1; /*0x101b43d6*/
off_10787F98 = (int (*)())nullsub_1; /*0x101b43dc*/
dword_10787F9C = 100; /*0x101b43e2*/
off_10787FB8 = (int (*)())nullsub_1; /*0x101b43e8*/
off_10787FD8 = (int (*)())nullsub_1; /*0x101b43ee*/
off_10787FF8 = (int (*)())nullsub_1; /*0x101b43f4*/
dword_10787FA0 = 64; /*0x101b4404*/
dword_10787FA4 = 0; /*0x101b4409*/
dword_10787FA8 = 0; /*0x101b440f*/
dword_10787FAC = 0; /*0x101b4415*/
dword_10787FB0 = 0; /*0x101b441b*/
dword_10787FB4 = 1; /*0x101b4421*/
dword_10787FBC = 100; /*0x101b4427*/
dword_10787FC0 = 64; /*0x101b442d*/
dword_10787FC4 = 0; /*0x101b4432*/
dword_10787FC8 = 0; /*0x101b4438*/
dword_10787FCC = 0; /*0x101b443e*/
dword_10787FD0 = 0; /*0x101b4444*/
dword_10787FD4 = 1; /*0x101b444a*/
dword_10787FDC = 100; /*0x101b4450*/
dword_10787FE0 = 64; /*0x101b4456*/
dword_10787FE4 = 0; /*0x101b445b*/
dword_10787FE8 = 0; /*0x101b4461*/
dword_10787FEC = 0; /*0x101b4467*/
dword_10787FF0 = 0; /*0x101b446d*/
dword_10787FF4 = 1; /*0x101b4473*/
dword_10787FFC = 100; /*0x101b4479*/
dword_10788000 = 64; /*0x101b447f*/
dword_10788004 = 0; /*0x101b4484*/
dword_10788008 = 0; /*0x101b448a*/
dword_1078800C = 0; /*0x101b4490*/
dword_10788010 = 0; /*0x101b4496*/
dword_10788014 = 0; /*0x101b449c*/
off_10788018 = sub_100E40C0; /*0x101b44a2*/
dword_1078801C = 0; /*0x101b44a8*/
dword_10788020 = 0; /*0x101b44ae*/
dword_10788024 = 0; /*0x101b44b4*/
dword_10788028 = 0; /*0x101b44ba*/
dword_1078802C = 0; /*0x101b44c0*/
dword_10788030 = 0; /*0x101b44c6*/
off_10788034 = sub_100E40C0; /*0x101b44cc*/
dword_10788038 = 0; /*0x101b44d2*/
dword_1078803C = 0; /*0x101b44d8*/
dword_10788040 = 0; /*0x101b44de*/
dword_10788044 = 0; /*0x101b44e4*/
dword_10788048 = 0; /*0x101b44ea*/
dword_1078804C = 0; /*0x101b44f0*/
funcs_101BCA1C = sub_100E40C0; /*0x101b44f6*/
dword_10788054 = 0; /*0x101b44fc*/
dword_10788058 = 0; /*0x101b4502*/
dword_1078805C = 0; /*0x101b4508*/
dword_10788060 = 0; /*0x101b450e*/
dword_10788064 = 0; /*0x101b4514*/
dword_10788068 = 0; /*0x101b451a*/
dword_1078806C = 0; /*0x101b4520*/
dword_10788070 = 0; /*0x101b4526*/
off_10788074 = sub_100E40C0; /*0x101b452c*/
dword_10788078 = 0; /*0x101b4532*/
dword_1078807C = 0; /*0x101b4538*/
dword_10788080 = 0; /*0x101b453e*/
dword_10788084 = 0; /*0x101b4544*/
dword_10788088 = 0; /*0x101b454a*/
dword_1078808C = 0; /*0x101b4550*/
dword_10788090 = 0; /*0x101b4556*/
dword_10788094 = 0; /*0x101b455c*/
off_10788098 = sub_100E40C0; /*0x101b4562*/
dword_1078809C = 0; /*0x101b4568*/
dword_107880A0 = 0; /*0x101b456e*/
dword_107880A4 = 2; /*0x101b4574*/
dword_107880A8 = 0; /*0x101b457a*/
dword_107880AC = 8000; /*0x101b4580*/
dword_107880B0 = 0; /*0x101b4586*/
dword_107880B4 = 0; /*0x101b458c*/
dword_107880B8 = 0; /*0x101b4592*/
dword_107880BC = 0; /*0x101b4598*/
dword_107880C0 = 0; /*0x101b459e*/
off_107880C4 = sub_100E40C0; /*0x101b45a4*/
dword_107880C8 = 0; /*0x101b45aa*/
dword_107880CC = 0; /*0x101b45b0*/
dword_107880D0 = 2; /*0x101b45b6*/
dword_107880D4 = 0; /*0x101b45bc*/
dword_107880D8 = 8000; /*0x101b45c2*/
dword_107880DC = 0; /*0x101b45c8*/
dword_107880E0 = 0; /*0x101b45ce*/
dword_107880E4 = 0; /*0x101b45d4*/
dword_107880E8 = 0; /*0x101b45da*/
dword_107880EC = 0; /*0x101b45e0*/
off_107880F0 = sub_100E40C0; /*0x101b45e6*/
dword_107880F4 = 0; /*0x101b45ec*/
dword_107880F8 = 0; /*0x101b45f2*/
dword_107880FC = 2; /*0x101b45f8*/
dword_10788100 = 0; /*0x101b45fe*/
dword_10788104 = 8000; /*0x101b4604*/
dword_10788108 = 0; /*0x101b460a*/
dword_1078810C = 0; /*0x101b4610*/
dword_10788110 = 0; /*0x101b4616*/
dword_10788114 = 0; /*0x101b461c*/
dword_10788118 = 0; /*0x101b4622*/
off_1078811C = sub_100E40C0; /*0x101b4628*/
dword_10788120 = 0; /*0x101b462e*/
dword_10788124 = 0; /*0x101b4634*/
dword_10788128 = 2; /*0x101b463a*/
dword_1078812C = 0; /*0x101b4640*/
dword_10788130 = 8000; /*0x101b4646*/
dword_10788134 = 0; /*0x101b464c*/
dword_10788138 = 0; /*0x101b4652*/
dword_1078813C = 0; /*0x101b4658*/
dword_10788140 = 0; /*0x101b465e*/
dword_10788144 = 0; /*0x101b4664*/
off_10788148 = sub_100E40C0; /*0x101b466a*/
dword_1078814C = 0; /*0x101b4670*/
dword_10788150 = 0; /*0x101b4676*/
dword_10788154 = 2; /*0x101b467c*/
dword_10788158 = 0; /*0x101b4682*/
dword_1078815C = 8000; /*0x101b4688*/
dword_10788160 = 0; /*0x101b468e*/
dword_10788164 = 0; /*0x101b4694*/
dword_10788168 = 0; /*0x101b469a*/
dword_1078816C = 0; /*0x101b46a0*/
dword_10788170 = 0; /*0x101b46a6*/
dword_10788174 = (int)sub_100E40C0; /*0x101b46ac*/
dword_10788178 = 0; /*0x101b46b2*/
dword_1078817C = 0; /*0x101b46b8*/
dword_10788180 = 2; /*0x101b46be*/
dword_10788184 = 0; /*0x101b46c4*/
dword_10788188 = 8000; /*0x101b46ca*/
dword_1078818C = 0; /*0x101b46d0*/
dword_10788190 = 0; /*0x101b46d6*/
dword_10788194 = 0; /*0x101b46dc*/
dword_10788198 = 0; /*0x101b46e2*/
dword_1078819C = 0; /*0x101b46e8*/
off_107881A0 = sub_100E40C0; /*0x101b46ee*/
dword_107881A4 = 0; /*0x101b46f4*/
dword_107881A8 = 0; /*0x101b46fa*/
dword_107881AC = 0; /*0x101b4700*/
dword_107881B0 = 0; /*0x101b4706*/
dword_107881BC = 0; /*0x101b470c*/
dword_107881C0 = 0; /*0x101b4712*/
dword_107881C4 = 0; /*0x101b4718*/
dword_107881C8 = 0; /*0x101b471e*/
dword_107881CC = 0; /*0x101b4724*/
off_107881D0 = sub_100E40C0; /*0x101b472a*/
dword_107881D4 = 0; /*0x101b4730*/
dword_107881D8 = 0; /*0x101b4736*/
dword_107881DC = 0; /*0x101b473c*/
dword_107881E0 = 0; /*0x101b4742*/
dword_107881EC = 0; /*0x101b4748*/
dword_107881F0 = 0; /*0x101b474e*/
dword_107881F4 = 0; /*0x101b4754*/
dword_107881F8 = 0; /*0x101b475a*/
dword_107881FC = 0; /*0x101b4760*/
off_10788200 = sub_100E40C0; /*0x101b4766*/
dword_10788204 = 0; /*0x101b476c*/
dword_10788208 = 0; /*0x101b4772*/
dword_1078820C = 0; /*0x101b4778*/
dword_10788210 = 0; /*0x101b477e*/
dword_1078821C = 0; /*0x101b4784*/
dword_10788220 = 0; /*0x101b478a*/
v3 = &unk_10788228; /*0x101b4790*/
do /*0x101b47d8*/
{
*(v3 - 1) = 0; /*0x101b4795*/
*v3 = 0; /*0x101b4798*/
v3[1] = 0; /*0x101b479a*/
v4 = v3 + 3; /*0x101b479d*/
for ( i = 16; i != 0; --i ) /*0x101b47a0*/
{
*(v4 - 1) = 0; /*0x101b47b0*/
*v4 = 1000; /*0x101b47b3*/
v4[1] = 1000; /*0x101b47b9*/
v4[2] = 0; /*0x101b47c0*/
v4[3] = 0; /*0x101b47c3*/
v4 += 5; /*0x101b47c6*/
}
v3 += 83; /*0x101b47cc*/
}
while ( (int)v3 <= (int)dword_10788374 ); /*0x101b47d8*/
dword_107884BC = 0; /*0x101b47da*/
dword_107884C0 = 0; /*0x101b47e0*/
dword_107884C4 = 0; /*0x101b47e6*/
off_107884C8 = sub_100E40C0; /*0x101b47ec*/
dword_107884CC = 0; /*0x101b47f2*/
dword_107884D0 = 0; /*0x101b47f8*/
dword_107884D4 = 2; /*0x101b47fe*/
dword_107884D8 = 0; /*0x101b4804*/
dword_107884DC = 8000; /*0x101b480a*/
dword_107884E0 = 0; /*0x101b4810*/
dword_107884E4 = 0; /*0x101b4816*/
dword_107884E8 = 0; /*0x101b481c*/
off_107884EC = sub_100E40C0; /*0x101b4822*/
dword_107884F0 = 0; /*0x101b4828*/
dword_107884F4 = 0; /*0x101b482e*/
dword_107884F8 = 2; /*0x101b4834*/
dword_107884FC = 0; /*0x101b483a*/
dword_10788500 = 8000; /*0x101b4840*/
CWnd::UnlockRenderTarget(this: (CWnd *)sub_100E40C0); /*0x101b4846*/
return 0; /*0x101b484e*/
}
}
