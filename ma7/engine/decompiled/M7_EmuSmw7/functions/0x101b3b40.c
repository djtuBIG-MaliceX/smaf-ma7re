// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3B40
// address: 0x101b3b40
// end: 0x101b3bac
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B3B40()
{
int result; // eax

if ( byte_10A1AB50 == 0 ) /*0x101b3b4a*/
return 0; /*0x101b3b4c*/
if ( dword_10A1AB48 != 11 ) /*0x101b3b57*/
return -1; /*0x101b3ba7*/
result = sub_101D0510(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b3b66*/
if ( result >= 0 ) /*0x101b3b70*/
{
--HIBYTE(word_10787CC4); /*0x101b3b80*/
dword_10787D7C[dword_10A1AB4C] = 0; /*0x101b3b86*/
dword_10A1AB44 = 0; /*0x101b3b8d*/
dword_10A1AB48 = 0; /*0x101b3b93*/
dword_10A1AB4C = 0; /*0x101b3b99*/
byte_10A1AB50 = 0; /*0x101b3b9f*/
}
return result; /*0x101b3b4e*/
}
