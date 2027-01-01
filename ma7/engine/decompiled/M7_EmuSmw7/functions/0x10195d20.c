// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195D20
// address: 0x10195d20
// end: 0x10195db2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195D20(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x10195d26*/
{
byte_107857AC = 1; /*0x10195d28*/
return 0; /*0x10195d31*/
}
v2 = dword_107857A0; /*0x10195d32*/
byte_107857AC = 0; /*0x10195d41*/
if ( dword_107857A4 > (unsigned int)dword_107857A0 ) /*0x10195d48*/
{
v3 = dword_10786124; /*0x10195d52*/
while ( 1 ) /*0x10195d58*/
{
if ( v3 >= 0x64 ) /*0x10195d5b*/
return 0; /*0x10195d5b*/
v4 = v2 + 2; /*0x10195d5d*/
v5 = (_BYTE *)(v2 + dword_1078579C); /*0x10195d62*/
if ( dword_107857A4 < v2 + 2 || *v5 < 0x80u ) /*0x10195d6a*/
{
++v2; /*0x10195d88*/
++v3; /*0x10195d89*/
dword_107857A0 = v2; /*0x10195d8a*/
dword_10786124 = v3; /*0x10195d90*/
v6 = *v5 == 93; /*0x10195d96*/
}
else
{
v2 += 2; /*0x10195d6c*/
v3 += 2; /*0x10195d6e*/
dword_107857A0 = v4; /*0x10195d71*/
dword_10786124 = v3; /*0x10195d77*/
if ( v5[1] != 0xDD ) /*0x10195d81*/
goto LABEL_12; /*0x10195d81*/
v6 = *v5 == 0xA3; /*0x10195d83*/
}
if ( v6 ) /*0x10195d99*/
{
byte_107857AC = 1; /*0x10195da5*/
return 0; /*0x10195da5*/
}
LABEL_12:
if ( dword_107857A4 <= v2 ) /*0x10195d9d*/
return 0; /*0x10195da4*/
}
}
return 0; /*0x10195d31*/
}
