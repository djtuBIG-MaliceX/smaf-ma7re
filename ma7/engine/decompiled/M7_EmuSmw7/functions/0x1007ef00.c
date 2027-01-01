// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007EF00
// address: 0x1007ef00
// end: 0x1007f261
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007EF00()
{
int v0; // esi
int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx

v0 = dword_1076F508; /*0x1007ef02*/
v1 = dword_1076F510; /*0x1007ef09*/
sub_10027E70(); /*0x1007ef0f*/
if ( byte_1076F418 != 0 ) /*0x1007ef1d*/
{
if ( byte_1095A418 != 0 ) /*0x1007ef33*/
{
if ( dword_1095A410 == 11 ) /*0x1007ef3c*/
sub_1009B0A0(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007ef4b*/
if ( byte_1095A418 != 0 && dword_1095A410 == 11 ) /*0x1007ef62*/
sub_1009AD00(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007ef71*/
}
sub_1007E1E0(); /*0x1007ef79*/
sub_1009AD00(a1: v0, a2: v1); /*0x1007ef80*/
dword_1076F508 = 0; /*0x1007ef88*/
dword_1076F50C = 0; /*0x1007ef8e*/
dword_1076F510 = 0; /*0x1007ef94*/
if ( sub_100E40C0() != 0 ) /*0x1007efa1*/
goto LABEL_14; /*0x1007efa1*/
if ( sub_10099FE0() != 0 ) /*0x1007efaa*/
goto LABEL_14; /*0x1007efaa*/
sub_10095E60(a1: 0); /*0x1007efba*/
sub_10095E60(a1: 256); /*0x1007efc5*/
sub_10095E60(a1: 257); /*0x1007efd0*/
sub_10095E60(a1: 258); /*0x1007efdb*/
sub_10095E60(a1: 259); /*0x1007efe6*/
sub_10095E60(a1: 512); /*0x1007eff1*/
sub_10095E60(a1: 513); /*0x1007effc*/
sub_10095E60(a1: 514); /*0x1007f007*/
sub_10095E60(a1: 515); /*0x1007f015*/
sub_10095E60(a1: 768); /*0x1007f020*/
sub_10095E60(a1: 1536); /*0x1007f02b*/
sub_10095E60(a1: 1537); /*0x1007f036*/
sub_10095E60(a1: 1538); /*0x1007f041*/
sub_10095E60(a1: 1539); /*0x1007f04c*/
sub_10095E60(a1: 1024); /*0x1007f057*/
sub_10095E60(a1: 1025); /*0x1007f062*/
sub_10095E60(a1: 1280); /*0x1007f070*/
sub_10095E60(a1: 1792); /*0x1007f07b*/
sub_10095E60(a1: 2048); /*0x1007f086*/
sub_10095DC0(a1: 0); /*0x1007f08d*/
sub_10095DC0(a1: 256); /*0x1007f098*/
sub_10095DC0(a1: 257); /*0x1007f0a3*/
sub_10095DC0(a1: 258); /*0x1007f0ae*/
sub_10095DC0(a1: 259); /*0x1007f0b9*/
sub_10095DC0(a1: 512); /*0x1007f0c7*/
sub_10095DC0(a1: 513); /*0x1007f0d2*/
sub_10095DC0(a1: 514); /*0x1007f0dd*/
sub_10095DC0(a1: 515); /*0x1007f0e8*/
sub_10095DC0(a1: 768); /*0x1007f0f3*/
sub_10095DC0(a1: 1536); /*0x1007f0fe*/
sub_10095DC0(a1: 1537); /*0x1007f109*/
sub_10095DC0(a1: 1538); /*0x1007f114*/
sub_10095DC0(a1: 1539); /*0x1007f122*/
sub_10095DC0(a1: 1024); /*0x1007f12d*/
sub_10095DC0(a1: 1025); /*0x1007f138*/
sub_10095DC0(a1: 1280); /*0x1007f143*/
sub_10095DC0(a1: 1792); /*0x1007f14e*/
sub_10095DC0(a1: 2048); /*0x1007f159*/
sub_10095D20(a1: 0); /*0x1007f160*/
sub_10095D20(a1: 256); /*0x1007f16b*/
sub_10095D20(a1: 257); /*0x1007f179*/
sub_10095D20(a1: 258); /*0x1007f184*/
sub_10095D20(a1: 259); /*0x1007f18f*/
sub_10095D20(a1: 512); /*0x1007f19a*/
sub_10095D20(a1: 513); /*0x1007f1a5*/
sub_10095D20(a1: 514); /*0x1007f1b0*/
sub_10095D20(a1: 515); /*0x1007f1bb*/
sub_10095D20(a1: 768); /*0x1007f1c6*/
sub_10095D20(a1: 1536); /*0x1007f1d4*/
sub_10095D20(a1: 1537); /*0x1007f1df*/
sub_10095D20(a1: 1538); /*0x1007f1ea*/
sub_10095D20(a1: 1539); /*0x1007f1f5*/
sub_10095D20(a1: 1024); /*0x1007f200*/
sub_10095D20(a1: 1025); /*0x1007f20b*/
sub_10095D20(a1: 1280); /*0x1007f216*/
sub_10095D20(a1: 1792); /*0x1007f221*/
sub_10095D20(a1: 2048); /*0x1007f22f*/
if ( sub_10095F30() != 0 ) /*0x1007f240*/
{
LABEL_14:
CWnd::UnlockRenderTarget(this: v4); /*0x1007f256*/
return -1; /*0x1007f25c*/
}
else
{
byte_1076F418 = 0; /*0x1007f242*/
CWnd::UnlockRenderTarget(this: v4); /*0x1007f248*/
return 0; /*0x1007f24e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1007ef1f*/
return -8; /*0x1007ef26*/
}
}
