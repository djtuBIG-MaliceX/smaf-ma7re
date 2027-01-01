// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027610
// address: 0x10027610
// end: 0x10027665
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_10027610@<eax>(_BYTE *a1@<eax>, int a2, _DWORD *a3)
{
unsigned __int16 v3; // cx
unsigned __int16 v4; // cx
int v5; // ecx

if ( a1 == nullptr ) /*0x10027612*/
return nullptr; /*0x10027612*/
HIBYTE(v3) = *a1; /*0x1002761a*/
LOBYTE(v3) = a1[1]; /*0x1002761c*/
if ( ((unsigned __int8)a1[3] | (((unsigned __int8)a1[2] | (v3 << 8)) << 8)) != a2 ) /*0x10027631*/
return nullptr; /*0x10027631*/
HIBYTE(v4) = a1[4]; /*0x10027639*/
LOBYTE(v4) = a1[5]; /*0x1002763c*/
v5 = ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v4 << 8)) << 8)) + 8; /*0x1002764d*/
if ( v5 < 8 ) /*0x10027653*/
return nullptr; /*0x10027662*/
*a3 = v5 - 8; /*0x1002765c*/
return a1 + 8; /*0x10027661*/
}
