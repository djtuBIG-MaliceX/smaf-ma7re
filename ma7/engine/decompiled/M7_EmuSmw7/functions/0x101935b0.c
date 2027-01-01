// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101935B0
// address: 0x101935b0
// end: 0x10193683
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101935B0(int a1)
{
if ( (unsigned __int8)byte_10784C64 >= 0x64u ) /*0x101935b7*/
return -1; /*0x101935b9*/
dword_1078576C = (int)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64; /*0x101935ca*/
sub_10193260(a1: dword_1078576C); /*0x101935cf*/
*(_BYTE *)(dword_1078576C + 5) = a1 == 3; /*0x101935e2*/
*(_DWORD *)dword_1078576C = 1; /*0x101935f0*/
*(_DWORD *)(dword_1078576C + 24) = dword_10784C58; /*0x101935fd*/
*(_BYTE *)(dword_1078576C + 17) = byte_10785770; /*0x1019360b*/
*(_BYTE *)(dword_1078576C + 18) = byte_10785771; /*0x10193619*/
*(_BYTE *)(dword_1078576C + 19) = byte_10785772; /*0x10193627*/
*(_BYTE *)(dword_1078576C + 20) = byte_10785773; /*0x10193635*/
*(_BYTE *)(dword_1078576C + 21) = byte_1078575E; /*0x10193643*/
*(_BYTE *)(dword_1078576C + 22) = byte_1078575F; /*0x10193651*/
byte_10785771 = 0; /*0x10193656*/
byte_10785773 = 0; /*0x1019365b*/
++byte_10784C64; /*0x10193660*/
byte_10785770 = 7; /*0x10193666*/
byte_10785772 = 6; /*0x1019366d*/
byte_1078575E = 1; /*0x10193674*/
byte_1078575F = 1; /*0x1019367a*/
return 0; /*0x101935be*/
}
