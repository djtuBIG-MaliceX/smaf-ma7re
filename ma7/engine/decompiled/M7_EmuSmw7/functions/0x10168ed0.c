// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168ED0
// address: 0x10168ed0
// end: 0x10168f9a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168ED0(int a1, int a2)
{
int v3; // eax

if ( dword_109F5E94 != a1 || dword_109F5E98 != a2 ) /*0x10168ee5*/
return -2; /*0x10168ee7*/
if ( dword_109F5EA0 != 2 && dword_109F5EA0 != 3 && dword_109F5EA0 != 4 ) /*0x10168eff*/
return -8; /*0x10168f01*/
v3 = MaSound_Control(); /*0x10168f1a*/
if ( v3 < 0 ) /*0x10168f24*/
return -1; /*0x10168f26*/
if ( v3 == 4 || v3 == 5 ) /*0x10168f32*/
MaSound_Stop(); /*0x10168f44*/
MaSound_Close(); /*0x10168f5b*/
MaSound_Unload(); /*0x10168f6f*/
MaSound_Delete(); /*0x10168f7b*/
dword_109F5EA0 = 1; /*0x10168f83*/
dword_109F5EE0 = nullptr; /*0x10168f8d*/
return 0; /*0x10168eec*/
}
