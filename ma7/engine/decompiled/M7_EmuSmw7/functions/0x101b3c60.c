// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3C60
// address: 0x101b3c60
// end: 0x101b3d86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3C60@<eax>(unsigned int a1@<eax>)
{
int v3; // esi
unsigned int v4; // eax
int v5; // [esp+4h] [ebp-8h] BYREF
int v6; // [esp+8h] [ebp-4h] BYREF

if ( byte_10A1AB50 == 0 ) /*0x101b3c6d*/
return 0; /*0x101b3c75*/
v6 = 1; /*0x101b3c7b*/
v5 = 1; /*0x101b3c7f*/
if ( dword_10A1AB48 == 11 ) /*0x101b3c8b*/
{
sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 286326888, a4: &v5); /*0x101b3ca9*/
v3 = sub_101D09C0(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b3cc0*/
if ( v3 >= 0 ) /*0x101b3cc7*/
{
v4 = sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 269484037, a4: 0); /*0x101b3ce1*/
if ( v4 <= a1 ) /*0x101b3ceb*/
a1 = v4 - 1; /*0x101b3ced*/
v3 = sub_101D0A70(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: a1); /*0x101b3d06*/
if ( v3 >= 0 ) /*0x101b3d0d*/
{
v3 = sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 286326827, a4: 0); /*0x101b3d33*/
sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 286326836, a4: &v6); /*0x101b3d41*/
if ( v3 >= 0 ) /*0x101b3d4b*/
return v3; /*0x101b3d4b*/
}
}
}
else
{
v3 = -1; /*0x101b3d81*/
}
if ( byte_10A1AB50 != 0 && dword_10A1AB48 == 11 ) /*0x101b3d5d*/
sub_101D08F0(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b3d6c*/
sub_101B3B40(); /*0x101b3d74*/
return v3; /*0x101b3c71*/
}
