// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3E10
// address: 0x101b3e10
// end: 0x101b3e76
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B3E10()
{
int v1; // esi

if ( byte_10A1AB50 == 0 ) /*0x101b3e17*/
return 0; /*0x101b3e1b*/
if ( dword_10A1AB48 != 11 ) /*0x101b3e24*/
{
v1 = -1; /*0x101b3e71*/
goto LABEL_5; /*0x101b3e74*/
}
v1 = sub_101D0BF0(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b3e38*/
if ( v1 < 0 ) /*0x101b3e3f*/
{
LABEL_5:
if ( byte_10A1AB50 != 0 && dword_10A1AB48 == 11 ) /*0x101b3e51*/
sub_101D08F0(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b3e60*/
sub_101B3B40(); /*0x101b3e68*/
}
return v1; /*0x101b3e1b*/
}
