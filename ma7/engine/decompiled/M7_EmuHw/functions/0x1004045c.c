// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___onexitinit
// address: 0x1004045c
// end: 0x10040484
// pseudocode: provider-specific Hex-Rays C (not original source)

int __onexitinit()
{
_DWORD *v0; // eax

v0 = malloc(Size: 0x80u); /*0x10040461*/
Block = v0; /*0x10040469*/
if ( v0 == nullptr ) /*0x1004046e*/
return 24; /*0x10040472*/
*v0 = 0; /*0x10040474*/
dword_10239E64 = (int)Block; /*0x1004047c*/
return 0; /*0x10040473*/
}
