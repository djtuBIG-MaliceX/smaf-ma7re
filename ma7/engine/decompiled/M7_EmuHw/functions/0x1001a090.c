// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A090
// address: 0x1001a090
// end: 0x1001a1ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A090(_DWORD *this, int a2, int a3)
{
*this = a2; /*0x1001a098*/
*(this + 1) = a3; /*0x1001a09a*/
switch ( a3 ) /*0x1001a0a3*/
{
case 22050: /*0x1001a0a3*/
*(this + 6) = 16; /*0x1001a17a*/
*(this + 2) = 147; /*0x1001a186*/
*(this + 8) = &unk_10205D00; /*0x1001a18e*/
*(this + 3) = 320; /*0x1001a195*/
*(this + 4) = 320; /*0x1001a198*/
*(this + 5) = 147; /*0x1001a19b*/
*(this + 7) = 29; /*0x1001a19e*/
*(this + 9) = &unk_1020AE00; /*0x1001a1a5*/
break;
case 24000: /*0x1001a0a3*/
*(this + 8) = &unk_1020F09C; /*0x1001a14b*/
*(this + 2) = 1; /*0x1001a157*/
*(this + 9) = &unk_1020F0AC; /*0x1001a15f*/
*(this + 3) = 2; /*0x1001a166*/
*(this + 6) = 2; /*0x1001a169*/
*(this + 4) = 2; /*0x1001a16c*/
*(this + 5) = 1; /*0x1001a16f*/
*(this + 7) = 1; /*0x1001a172*/
break;
case 32000: /*0x1001a0a3*/
*(this + 6) = 13; /*0x1001a0bd*/
*(this + 2) = 2; /*0x1001a0c9*/
*(this + 8) = &unk_10205BC0; /*0x1001a0d1*/
*(this + 3) = 3; /*0x1001a0d8*/
*(this + 4) = 3; /*0x1001a0db*/
*(this + 5) = 2; /*0x1001a0de*/
*(this + 7) = 20; /*0x1001a0e1*/
*(this + 9) = &unk_10205C60; /*0x1001a0e8*/
break;
case 44100: /*0x1001a0a3*/
*(this + 6) = 16; /*0x1001a0fc*/
*(this + 2) = 147; /*0x1001a108*/
*(this + 8) = &unk_10201140; /*0x1001a110*/
*(this + 3) = 160; /*0x1001a117*/
*(this + 4) = 160; /*0x1001a11a*/
*(this + 5) = 147; /*0x1001a11d*/
*(this + 7) = 15; /*0x1001a120*/
*(this + 9) = &unk_10203940; /*0x1001a127*/
break;
default:
*(this + 2) = 1; /*0x1001a135*/
*(this + 3) = 1; /*0x1001a138*/
*(this + 6) = 0; /*0x1001a13d*/
*(this + 4) = 1; /*0x1001a140*/
*(this + 5) = 1; /*0x1001a143*/
*(this + 7) = 0; /*0x1001a146*/
break;
}
return 0; /*0x1001a177*/
}
