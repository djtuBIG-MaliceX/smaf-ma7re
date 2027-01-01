// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3BB0
// address: 0x101b3bb0
// end: 0x101b3c22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3BB0@<eax>(unsigned int a1@<eax>)
{
int v2; // esi

if ( byte_10A1AB50 == 0 ) /*0x101b3bb8*/
return 0; /*0x101b3bba*/
if ( (a1 & 0xF00) != 0 ) /*0x101b3bc5*/
{
if ( (a1 & 0xF00) == 0x100 ) /*0x101b3bcd*/
a1 = a1 & 0xFFFFF0FF | 0x400; /*0x101b3bd4*/
}
else
{
a1 = a1 & 0xFFFFF0FF | 0x300; /*0x101b3be0*/
}
if ( dword_10A1AB48 == 11 ) /*0x101b3bed*/
{
v2 = sub_101D0700(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: a1, a4: 0); /*0x101b3c04*/
if ( v2 < 0 ) /*0x101b3c0b*/
sub_101B3B40(); /*0x101b3c0d*/
return v2; /*0x101b3c12*/
}
else
{
sub_101B3B40(); /*0x101b3c19*/
return -1; /*0x101b3c1e*/
}
}
