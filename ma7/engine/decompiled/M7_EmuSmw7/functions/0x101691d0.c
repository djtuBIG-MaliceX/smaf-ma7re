// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101691D0
// address: 0x101691d0
// end: 0x1016926e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101691D0(int a1, int a2)
{
if ( dword_109F5E94 != a1 || dword_109F5E98 != a2 ) /*0x101691e5*/
return -2; /*0x101691e7*/
if ( dword_109F5EA0 != 3 ) /*0x101691f4*/
return -8; /*0x101691f6*/
if ( dword_109F5ECC != 0 ) /*0x10169203*/
{
MaSound_Control(); /*0x10169218*/
dword_109F5EC8 = dword_109F5ED8; /*0x10169226*/
dword_109F5ECC = 0; /*0x1016922c*/
}
dword_109F5EA0 = 4; /*0x10169247*/
if ( MaSound_Start() >= 0 ) /*0x1016925b*/
return 0; /*0x1016926b*/
dword_109F5EA0 = 3; /*0x1016925d*/
return -1; /*0x101691ec*/
}
