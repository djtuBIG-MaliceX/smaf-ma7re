// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101907B0
// address: 0x101907b0
// end: 0x101907e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101907B0()
{
int result; // eax

result = *(_BYTE *)(dword_10A15228 + 5157) == 0; /*0x101907c2*/
if ( *(_BYTE *)(dword_10A15228 + 5158) == 0 ) /*0x101907cf*/
++result; /*0x101907d1*/
if ( *(_BYTE *)(dword_10A15228 + 5159) == 0 ) /*0x101907da*/
++result; /*0x101907dc*/
if ( *(_BYTE *)(dword_10A15228 + 5160) == 0 ) /*0x101907e5*/
++result; /*0x101907e7*/
return result; /*0x101907e8*/
}
