// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD9C0
// address: 0x100cd9c0
// end: 0x100cdb3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CD9C0(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_10776878 == 0 || (unsigned __int8)byte_10775BE5 >= 0x64u ) /*0x100cd9d3*/
return -1; /*0x100cd9d8*/
if ( byte_10775BE4 == -1 ) /*0x100cd9e0*/
return -1; /*0x100cd9e7*/
if ( byte_10776871 == 0 ) /*0x100cd9f0*/
goto LABEL_11; /*0x100cd9f0*/
if ( *(_DWORD *)dword_10776878 == 0 ) /*0x100cd9f6*/
{
v2 = (unsigned __int16)word_1040D4AE[5 * *(unsigned __int8 *)(dword_10776878 + 12)]; /*0x100cd9ff*/
goto LABEL_12; /*0x100cda07*/
}
if ( *(_DWORD *)dword_10776878 == 1 ) /*0x100cda0c*/
v2 = *(_DWORD *)(dword_10776878 + 16); /*0x100cda0e*/
else
LABEL_11:
v2 = 160; /*0x100cda13*/
LABEL_12:
if ( dword_10775BE8 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x100cda26*/
return -1; /*0x100cda28*/
dword_10776878 = (int)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5; /*0x100cda38*/
sub_100CD600(a1: dword_10776878); /*0x100cda3d*/
*(_BYTE *)(dword_10776878 + 5) = a1 == 3; /*0x100cda51*/
v3 = v2 + word_10775BE6; /*0x100cda61*/
if ( v3 < dword_10775BC4 ) /*0x100cda65*/
v3 = dword_10775BC4; /*0x100cda67*/
*(_DWORD *)(dword_10776878 + 8) = v3; /*0x100cda6f*/
*(_DWORD *)dword_10776878 = 1; /*0x100cda78*/
*(_DWORD *)(dword_10776878 + 16) = v2; /*0x100cda83*/
*(_DWORD *)(dword_10776878 + 28) = dword_10775BD8; /*0x100cda92*/
*(_BYTE *)(dword_10776878 + 20) = byte_1077687C; /*0x100cdaa0*/
*(_BYTE *)(dword_10776878 + 21) = byte_1077687D; /*0x100cdaae*/
*(_BYTE *)(dword_10776878 + 22) = byte_1077687E; /*0x100cdabd*/
*(_BYTE *)(dword_10776878 + 23) = byte_1077687F; /*0x100cdacb*/
*(_BYTE *)(dword_10776878 + 24) = byte_10776872; /*0x100cdad9*/
*(_BYTE *)(dword_10776878 + 25) = byte_10776873; /*0x100cdae8*/
byte_1077687C = 7; /*0x100cdaf9*/
byte_1077687E = 7; /*0x100cdafe*/
dword_10775BE8 += v2; /*0x100cdb0e*/
byte_1077687D = 0; /*0x100cdb13*/
byte_1077687F = 0; /*0x100cdb1a*/
byte_10776872 = 1; /*0x100cdb21*/
byte_10776873 = 1; /*0x100cdb28*/
++byte_10775BE5; /*0x100cdb2f*/
++byte_10775BE4; /*0x100cdb35*/
return 0; /*0x100cd9d8*/
}
