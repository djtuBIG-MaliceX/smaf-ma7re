// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6170
// address: 0x100e6170
// end: 0x100e64d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E6170()
{
int v0; // esi
int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx

v0 = dword_107777E0; /*0x100e6172*/
v1 = dword_107777E8; /*0x100e6179*/
sub_10027E70(); /*0x100e617f*/
if ( byte_107776F0 != 0 ) /*0x100e618d*/
{
if ( byte_1099A680 != 0 ) /*0x100e61a3*/
{
if ( dword_1099A678 == 11 ) /*0x100e61ac*/
sub_101023A0(a1: dword_1099A670, a2: dword_1099A674); /*0x100e61bb*/
if ( byte_1099A680 != 0 && dword_1099A678 == 11 ) /*0x100e61d2*/
sub_10102000(a1: dword_1099A670, a2: dword_1099A674); /*0x100e61e1*/
}
sub_100E5450(); /*0x100e61e9*/
sub_10102000(a1: v0, a2: v1); /*0x100e61f0*/
dword_107777E0 = 0; /*0x100e61f8*/
dword_107777E4 = 0; /*0x100e61fe*/
dword_107777E8 = 0; /*0x100e6204*/
if ( sub_100E40C0() != 0 ) /*0x100e6211*/
goto LABEL_14; /*0x100e6211*/
if ( sub_10101300() != 0 ) /*0x100e621a*/
goto LABEL_14; /*0x100e621a*/
sub_100FD100(a1: 0); /*0x100e622a*/
sub_100FD100(a1: 256); /*0x100e6235*/
sub_100FD100(a1: 257); /*0x100e6240*/
sub_100FD100(a1: 258); /*0x100e624b*/
sub_100FD100(a1: 259); /*0x100e6256*/
sub_100FD100(a1: 512); /*0x100e6261*/
sub_100FD100(a1: 513); /*0x100e626c*/
sub_100FD100(a1: 514); /*0x100e6277*/
sub_100FD100(a1: 515); /*0x100e6285*/
sub_100FD100(a1: 768); /*0x100e6290*/
sub_100FD100(a1: 1536); /*0x100e629b*/
sub_100FD100(a1: 1537); /*0x100e62a6*/
sub_100FD100(a1: 1538); /*0x100e62b1*/
sub_100FD100(a1: 1539); /*0x100e62bc*/
sub_100FD100(a1: 1024); /*0x100e62c7*/
sub_100FD100(a1: 1025); /*0x100e62d2*/
sub_100FD100(a1: 1280); /*0x100e62e0*/
sub_100FD100(a1: 1792); /*0x100e62eb*/
sub_100FD100(a1: 2048); /*0x100e62f6*/
sub_100FD060(a1: 0); /*0x100e62fd*/
sub_100FD060(a1: 256); /*0x100e6308*/
sub_100FD060(a1: 257); /*0x100e6313*/
sub_100FD060(a1: 258); /*0x100e631e*/
sub_100FD060(a1: 259); /*0x100e6329*/
sub_100FD060(a1: 512); /*0x100e6337*/
sub_100FD060(a1: 513); /*0x100e6342*/
sub_100FD060(a1: 514); /*0x100e634d*/
sub_100FD060(a1: 515); /*0x100e6358*/
sub_100FD060(a1: 768); /*0x100e6363*/
sub_100FD060(a1: 1536); /*0x100e636e*/
sub_100FD060(a1: 1537); /*0x100e6379*/
sub_100FD060(a1: 1538); /*0x100e6384*/
sub_100FD060(a1: 1539); /*0x100e6392*/
sub_100FD060(a1: 1024); /*0x100e639d*/
sub_100FD060(a1: 1025); /*0x100e63a8*/
sub_100FD060(a1: 1280); /*0x100e63b3*/
sub_100FD060(a1: 1792); /*0x100e63be*/
sub_100FD060(a1: 2048); /*0x100e63c9*/
sub_100FCFC0(a1: 0); /*0x100e63d0*/
sub_100FCFC0(a1: 256); /*0x100e63db*/
sub_100FCFC0(a1: 257); /*0x100e63e9*/
sub_100FCFC0(a1: 258); /*0x100e63f4*/
sub_100FCFC0(a1: 259); /*0x100e63ff*/
sub_100FCFC0(a1: 512); /*0x100e640a*/
sub_100FCFC0(a1: 513); /*0x100e6415*/
sub_100FCFC0(a1: 514); /*0x100e6420*/
sub_100FCFC0(a1: 515); /*0x100e642b*/
sub_100FCFC0(a1: 768); /*0x100e6436*/
sub_100FCFC0(a1: 1536); /*0x100e6444*/
sub_100FCFC0(a1: 1537); /*0x100e644f*/
sub_100FCFC0(a1: 1538); /*0x100e645a*/
sub_100FCFC0(a1: 1539); /*0x100e6465*/
sub_100FCFC0(a1: 1024); /*0x100e6470*/
sub_100FCFC0(a1: 1025); /*0x100e647b*/
sub_100FCFC0(a1: 1280); /*0x100e6486*/
sub_100FCFC0(a1: 1792); /*0x100e6491*/
sub_100FCFC0(a1: 2048); /*0x100e649f*/
if ( sub_100FD1D0() != 0 ) /*0x100e64b0*/
{
LABEL_14:
CWnd::UnlockRenderTarget(this: v4); /*0x100e64c6*/
return -1; /*0x100e64cc*/
}
else
{
byte_107776F0 = 0; /*0x100e64b2*/
CWnd::UnlockRenderTarget(this: v4); /*0x100e64b8*/
return 0; /*0x100e64be*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100e618f*/
return -8; /*0x100e6196*/
}
}
