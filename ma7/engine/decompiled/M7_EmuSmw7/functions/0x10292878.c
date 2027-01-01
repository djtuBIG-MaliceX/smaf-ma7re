// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10292878
// address: 0x10292878
// end: 0x10292893
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__thiscall sub_10292878(void *this, char a2)
{
nullsub_3(); /*0x1029287b*/
if ( (a2 & 1) != 0 ) /*0x10292885*/
CNoTrackObject::operator delete(a1: this); /*0x10292888*/
return this; /*0x1029288f*/
}
