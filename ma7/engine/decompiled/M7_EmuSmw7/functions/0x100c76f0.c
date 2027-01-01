// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C76F0
// address: 0x100c76f0
// end: 0x100c7782
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C76F0(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x100c76f6*/
{
byte_107751FC = 1; /*0x100c76f8*/
return 0; /*0x100c7701*/
}
v2 = dword_107751F0; /*0x100c7702*/
byte_107751FC = 0; /*0x100c7711*/
if ( dword_107751F4 > (unsigned int)dword_107751F0 ) /*0x100c7718*/
{
v3 = dword_10775B74; /*0x100c7722*/
while ( 1 ) /*0x100c7728*/
{
if ( v3 >= 0x64 ) /*0x100c772b*/
return 0; /*0x100c772b*/
v4 = v2 + 2; /*0x100c772d*/
v5 = (_BYTE *)(v2 + dword_107751EC); /*0x100c7732*/
if ( dword_107751F4 < v2 + 2 || *v5 < 0x80u ) /*0x100c773a*/
{
++v2; /*0x100c7758*/
++v3; /*0x100c7759*/
dword_107751F0 = v2; /*0x100c775a*/
dword_10775B74 = v3; /*0x100c7760*/
v6 = *v5 == 93; /*0x100c7766*/
}
else
{
v2 += 2; /*0x100c773c*/
v3 += 2; /*0x100c773e*/
dword_107751F0 = v4; /*0x100c7741*/
dword_10775B74 = v3; /*0x100c7747*/
if ( v5[1] != 0xDD ) /*0x100c7751*/
goto LABEL_12; /*0x100c7751*/
v6 = *v5 == 0xA3; /*0x100c7753*/
}
if ( v6 ) /*0x100c7769*/
{
byte_107751FC = 1; /*0x100c7775*/
return 0; /*0x100c7775*/
}
LABEL_12:
if ( dword_107751F4 <= v2 ) /*0x100c776d*/
return 0; /*0x100c7774*/
}
}
return 0; /*0x100c7701*/
}
