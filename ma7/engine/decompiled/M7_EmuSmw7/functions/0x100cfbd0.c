// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFBD0
// address: 0x100cfbd0
// end: 0x100cfbf9
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100CFBD0(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x100cfbd9*/
LOWORD(v1) = *((_WORD *)&unk_1041381C - a1); /*0x100cfbf5*/
else
return -word_104136B4[a1]; /*0x100cfbe6*/
return v1; /*0x100cfbe8*/
}
