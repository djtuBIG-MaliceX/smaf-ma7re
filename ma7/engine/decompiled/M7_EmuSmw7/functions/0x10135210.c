// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135210
// address: 0x10135210
// end: 0x101352d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135210(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x10135216*/
{
byte_1077DEB4 = 1; /*0x10135218*/
return 0; /*0x10135221*/
}
v2 = dword_1077DEA8; /*0x10135222*/
byte_1077DEB4 = 0; /*0x10135231*/
if ( dword_1077DEAC > (unsigned int)dword_1077DEA8 ) /*0x10135238*/
{
v3 = dword_1077EB4C; /*0x10135246*/
while ( 1 ) /*0x10135250*/
{
if ( v3 >= 0x64 ) /*0x10135253*/
return 0; /*0x10135253*/
v4 = (_BYTE *)(v2 + dword_1077DEA4); /*0x1013525c*/
if ( dword_1077DEAC - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x10135289*/
{
v2 += 2; /*0x1013528b*/
v3 += 2; /*0x1013528e*/
dword_1077DEA8 = v2; /*0x10135291*/
dword_1077EB4C = v3; /*0x10135297*/
if ( v4[1] != 110 ) /*0x101352a1*/
goto LABEL_15; /*0x101352a1*/
v6 = *v4 == 0x81; /*0x101352a3*/
}
else
{
++v2; /*0x101352a8*/
++v3; /*0x101352a9*/
dword_1077DEA8 = v2; /*0x101352aa*/
dword_1077EB4C = v3; /*0x101352b0*/
v6 = *v4 == 93; /*0x101352b6*/
}
if ( v6 ) /*0x101352b9*/
{
byte_1077DEB4 = 1; /*0x101352c5*/
return 0; /*0x101352c5*/
}
LABEL_15:
if ( dword_1077DEAC <= v2 ) /*0x101352bd*/
return 0; /*0x101352c4*/
}
}
return 0; /*0x10135221*/
}
