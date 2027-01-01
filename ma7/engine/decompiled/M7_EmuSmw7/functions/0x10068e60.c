// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068E60
// address: 0x10068e60
// end: 0x10068e89
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10068E60(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x10068e69*/
LOWORD(v1) = *((_WORD *)&unk_10346C54 - a1); /*0x10068e85*/
else
return -word_10346AEC[a1]; /*0x10068e76*/
return v1; /*0x10068e78*/
}
