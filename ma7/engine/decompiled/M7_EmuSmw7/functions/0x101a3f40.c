// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3F40
// address: 0x101a3f40
// end: 0x101a4179
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A3F40@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x101a3f47*/
if ( v2 != 0 ) /*0x101a3f4a*/
{
if ( v2 == 9 ) /*0x101a3f53*/
{
if ( byte_10A1A628 == 2 ) /*0x101a3f60*/
{
if ( a2 != 0 ) /*0x101a4015*/
{
sub_10165EA0(a1: 0x286u, a2: 0x286u); /*0x101a4053*/
sub_10165EA0(a1: 0x28Du, a2: 0x28Du); /*0x101a4062*/
return 0; /*0x101a406a*/
}
else
{
v5[0] = 127; /*0x101a4023*/
v5[1] = -1; /*0x101a4028*/
sub_10188200(a1: 646, a2: (int)v5, a3: 2u); /*0x101a402d*/
return sub_10188200(a1: 653, a2: (int)v5, a3: 2u); /*0x101a403e*/
}
}
else
{
if ( a2 != 0 ) /*0x101a3f6d*/
{
unk_10A1A7EC = 0; /*0x101a3fb6*/
unk_10A1A7E8 = 0; /*0x101a3fc5*/
unk_10A1A730 = 0; /*0x101a3fd4*/
unk_10A1A72E = 0; /*0x101a3fdc*/
unk_10A1A72C = 0; /*0x101a3fe6*/
sub_101A3D90(a1: 3u, a2: (unsigned __int8 *)&byte_105AFCBE); /*0x101a3fee*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFCC1); /*0x101a3ffa*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFCC3); /*0x101a4006*/
}
else
{
unk_10A1A72C = dword_10A1A640; /*0x101a3f7f*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFCBE); /*0x101a3f87*/
sub_101A47E0(a1: 4); /*0x101a3f8e*/
sub_101A47E0(a1: 0); /*0x101a3f94*/
}
return 0; /*0x101a3f9c*/
}
}
return 0; /*0x101a4174*/
}
if ( a2 != 0 ) /*0x101a4071*/
{
unk_10A1A7EE = 0; /*0x101a40fc*/
unk_10A1A7EA = 0; /*0x101a410b*/
unk_10A1A730 = 0; /*0x101a411a*/
unk_10A1A72E = 0; /*0x101a4129*/
unk_10A1A65C = 0; /*0x101a4136*/
unk_10A1A65A = 0; /*0x101a4140*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFCBC); /*0x101a4148*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFCBF); /*0x101a4154*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFCC2); /*0x101a4160*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)byte_105AFCC4); /*0x101a416c*/
return 0; /*0x101a416c*/
}
if ( byte_10A1A644 != 0 || byte_10A1A645 == 1 ) /*0x101a4082*/
{
v4 = 0x7FFF; /*0x101a40a9*/
unk_10A1A65C = 0x7FFF; /*0x101a40ae*/
}
else
{
unk_10A1A65C = dword_10A1A640; /*0x101a4092*/
v4 = dword_10A1A640; /*0x101a409a*/
}
unk_10A1A65A = v4; /*0x101a40c4*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFCBC); /*0x101a40cc*/
sub_101A47E0(a1: 4); /*0x101a40d3*/
sub_101A47E0(a1: 2); /*0x101a40da*/
return 0; /*0x101a3f9e*/
}
