// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017EB0
// address: 0x10017eb0
// end: 0x10017f0e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __fastcall sub_10017EB0(int a1, int a2)
{
char v2; // al
char v3; // dl
_BYTE *v4; // eax
int j; // ecx
_BYTE *v6; // ecx
int i; // esi

v2 = *(_BYTE *)(a2 + 54); /*0x10017eb0*/
if ( v2 >= 0 ) /*0x10017eb5*/
{
v6 = (_BYTE *)(a1 + 27); /*0x10017edb*/
for ( i = 32; i != 0; --i ) /*0x10017ede*/
{
LOBYTE(v4) = *v6; /*0x10017ee3*/
if ( *v6 >= 2u && (unsigned __int8)v4 <= 5u ) /*0x10017eeb*/
{
LOBYTE(v4) = *(_BYTE *)(a2 + (unsigned __int8)v4 - 2 + 54); /*0x10017ef3*/
if ( ((unsigned __int8)v4 & 0x40) != 0 ) /*0x10017ef9*/
{
LOBYTE(v4) = ((unsigned __int8)v4 & 3) + 2; /*0x10017efd*/
*v6 = (_BYTE)v4; /*0x10017eff*/
}
else
{
*v6 = 0; /*0x10017f03*/
}
}
v6 += 26; /*0x10017f06*/
}
}
else
{
if ( *(_BYTE *)(a2 + 49) == 2 ) /*0x10017ebb*/
v3 = 0; /*0x10017ebd*/
else
v3 = (v2 & 3) + 2; /*0x10017ec7*/
v4 = (_BYTE *)(a1 + 27); /*0x10017ec9*/
for ( j = 32; j != 0; --j ) /*0x10017ecc*/
{
*v4 = v3; /*0x10017ed1*/
v4 += 26; /*0x10017ed3*/
}
}
return (char)v4; /*0x10017ed9*/
}
