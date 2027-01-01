// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009AE80
// address: 0x1009ae80
// end: 0x1009affd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009AE80(int a1, int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // esi
int v5; // [esp+4h] [ebp-2Ch] BYREF
int v6; // [esp+8h] [ebp-28h] BYREF
_DWORD v7[9]; // [esp+Ch] [ebp-24h] BYREF

if ( dword_109759C4 != a1 || dword_109759C8 != a2 ) /*0x1009ae9a*/
return -2; /*0x1009ae9c*/
if ( dword_109759D0 != 3 ) /*0x1009aeac*/
return -8; /*0x1009aeae*/
v4 = a3; /*0x1009aebd*/
if ( a3 > dword_10975A00 ) /*0x1009aec3*/
return -2; /*0x1009aec5*/
v7[0] = dword_10975A14; /*0x1009aee0*/
v7[1] = dword_10975A18; /*0x1009aeea*/
v7[3] = dword_10975A04; /*0x1009aef3*/
v7[4] = dword_10975A24; /*0x1009aefd*/
v7[2] = dword_10975A1C; /*0x1009af06*/
v7[6] = dword_10975A2C; /*0x1009af10*/
v7[7] = dword_10975A30; /*0x1009af14*/
v7[5] = dword_10975A28; /*0x1009af23*/
v7[8] = dword_10975A34; /*0x1009af37*/
result = sub_100C3700(a1: dword_109759D4, a2: dword_109759D8, a3: v7, a4: a3, a5: &a1, a6: &v5); /*0x1009af43*/
if ( result >= 0 ) /*0x1009af4d*/
{
result = sub_100C3780(a1: dword_109759D4, a2: dword_109759D8, a3: v7, a4: a1, a5: &v6); /*0x1009af70*/
if ( result >= 0 ) /*0x1009af7a*/
{
result = MaSound_Seek(); /*0x1009af93*/
if ( result >= 0 ) /*0x1009af9d*/
{
dword_109759F8 = v4 + v6 + v5; /*0x1009afb3*/
dword_109759FC = 0; /*0x1009afb8*/
if ( dword_109759F4 != 0 ) /*0x1009afc2*/
MaSound_Control(); /*0x1009afee*/
return 0; /*0x1009aff6*/
}
}
}
return result; /*0x1009aea1*/
}
