// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mbscmp
// address: 0x10283168
// end: 0x102831fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _mbscmp(const unsigned __int8 *Str1, const unsigned __int8 *Str2)
{
_DWORD *v2; // esi
const unsigned __int8 *v4; // edi
unsigned __int16 v5; // ax
unsigned __int8 v6; // cl
unsigned __int16 v7; // dx
unsigned __int16 v8; // cx
unsigned __int8 v9; // dl
unsigned __int16 v10; // bx

v2 = *(_DWORD **)(_getptd() + 96); /*0x10283171*/
if ( v2 != Block ) /*0x1028317a*/
v2 = __updatetmbcinfo(); /*0x10283181*/
if ( v2[2] == 0 ) /*0x10283187*/
return strcmp((const char *)Str1, (const char *)Str2); /*0x1028318b*/
v4 = Str2; /*0x10283191*/
while ( 1 ) /*0x10283198*/
{
v5 = *Str1++; /*0x10283198*/
if ( (*((_BYTE *)v2 + (unsigned __int8)v5 + 29) & 4) != 0 ) /*0x102831a7*/
{
v6 = *Str1; /*0x102831ac*/
if ( *Str1 != 0 ) /*0x102831b0*/
{
++Str1; /*0x102831b8*/
HIBYTE(v7) = v5; /*0x102831bb*/
LOBYTE(v7) = v6; /*0x102831bd*/
v5 = v7; /*0x102831bf*/
}
else
{
v5 = 0; /*0x102831b2*/
}
}
v8 = *v4++; /*0x102831c1*/
if ( (*((_BYTE *)v2 + (unsigned __int8)v8 + 29) & 4) != 0 ) /*0x102831ce*/
{
v9 = *v4; /*0x102831d0*/
if ( *v4 != 0 ) /*0x102831d4*/
{
HIBYTE(v10) = v8; /*0x102831dc*/
++v4; /*0x102831de*/
LOBYTE(v10) = v9; /*0x102831df*/
v8 = v10; /*0x102831e1*/
}
else
{
v8 = 0; /*0x102831d6*/
}
}
if ( v8 != v5 ) /*0x102831e6*/
break; /*0x102831e6*/
if ( v5 == 0 ) /*0x102831eb*/
return 0; /*0x102831f3*/
}
return v8 < v5 ? 1 : -1;
}
