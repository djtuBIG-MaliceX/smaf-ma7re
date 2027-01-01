// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3D90
// address: 0x101b3d90
// end: 0x101b3e0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3D90@<eax>(unsigned int a1@<eax>)
{
int result; // eax
unsigned int v3; // eax

if ( byte_10A1AB50 == 0 ) /*0x101b3d9a*/
return 0; /*0x101b3d9c*/
if ( dword_10A1AB48 != 11 ) /*0x101b3da7*/
return -1; /*0x101b3e07*/
v3 = sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 269484037, a4: 0); /*0x101b3dbd*/
if ( v3 <= a1 ) /*0x101b3dc7*/
a1 = v3 - 1; /*0x101b3dc9*/
result = sub_101D0A70(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: a1); /*0x101b3ddc*/
if ( result >= 0 ) /*0x101b3de6*/
return sub_101D0CF0(a1: dword_10A1AB40, a2: dword_10A1AB44, a3: 286326827, a4: 0); /*0x101b3dfd*/
return result; /*0x101b3d9e*/
}
