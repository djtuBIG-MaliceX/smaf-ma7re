// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4F70
// address: 0x100c4f70
// end: 0x100c5043
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C4F70(int a1)
{
if ( (unsigned __int8)byte_107746B4 >= 0x64u ) /*0x100c4f77*/
return -1; /*0x100c4f79*/
dword_107751BC = (int)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4; /*0x100c4f8a*/
sub_100C4C20(a1: dword_107751BC); /*0x100c4f8f*/
*(_BYTE *)(dword_107751BC + 5) = a1 == 3; /*0x100c4fa2*/
*(_DWORD *)dword_107751BC = 1; /*0x100c4fb0*/
*(_DWORD *)(dword_107751BC + 24) = dword_107746A8; /*0x100c4fbd*/
*(_BYTE *)(dword_107751BC + 17) = byte_107751C0; /*0x100c4fcb*/
*(_BYTE *)(dword_107751BC + 18) = byte_107751C1; /*0x100c4fd9*/
*(_BYTE *)(dword_107751BC + 19) = byte_107751C2; /*0x100c4fe7*/
*(_BYTE *)(dword_107751BC + 20) = byte_107751C3; /*0x100c4ff5*/
*(_BYTE *)(dword_107751BC + 21) = byte_107751AE; /*0x100c5003*/
*(_BYTE *)(dword_107751BC + 22) = byte_107751AF; /*0x100c5011*/
byte_107751C1 = 0; /*0x100c5016*/
byte_107751C3 = 0; /*0x100c501b*/
++byte_107746B4; /*0x100c5020*/
byte_107751C0 = 7; /*0x100c5026*/
byte_107751C2 = 6; /*0x100c502d*/
byte_107751AE = 1; /*0x100c5034*/
byte_107751AF = 1; /*0x100c503a*/
return 0; /*0x100c4f7e*/
}
