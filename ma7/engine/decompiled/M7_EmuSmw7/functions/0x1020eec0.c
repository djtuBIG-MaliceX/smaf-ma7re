// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EEC0
// address: 0x1020eec0
// end: 0x1020eee9
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1020EEC0(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x1020eec9*/
LOWORD(v1) = *((_WORD *)&unk_1067AFE4 - a1); /*0x1020eee5*/
else
return -word_1067AE7C[a1]; /*0x1020eed6*/
return v1; /*0x1020eed8*/
}
