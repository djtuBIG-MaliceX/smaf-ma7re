// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD730
// address: 0x100cd730
// end: 0x100cd840
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CD730(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x100cd730*/
if ( a1 <= 11 ) /*0x100cd737*/
{
if ( a1 < 0 ) /*0x100cd742*/
v1 = 0; /*0x100cd744*/
}
else
{
v1 = 11; /*0x100cd739*/
}
byte_10775BE2 = v1; /*0x100cd754*/
if ( dword_10775BD0 < (unsigned int)dword_10775BD4 ) /*0x100cd759*/
{
if ( dword_10775BD4 > (unsigned int)(dword_10775BD0 + 1) && *(_BYTE *)(dword_10775BCC + dword_10775BD0) == 0x81 ) /*0x100cd76e*/
{
if ( *(_BYTE *)(dword_10775BCC + dword_10775BD0 + 1) == 0x94 ) /*0x100cd775*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100cd77f*/
byte_10775BE2 = v1 + 1; /*0x100cd783*/
dword_10775BD0 += 2; /*0x100cd790*/
v2 = dword_10776874 + 2; /*0x100cd796*/
LABEL_18:
dword_10776874 = v2; /*0x100cd7be*/
}
}
else if ( *(_BYTE *)(dword_10775BCC + dword_10775BD0) == 35 ) /*0x100cd79f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100cd7a9*/
byte_10775BE2 = v1 + 1; /*0x100cd7ad*/
++dword_10775BD0; /*0x100cd7b7*/
v2 = dword_10776874 + 1; /*0x100cd7bd*/
goto LABEL_18; /*0x100cd7bd*/
}
}
v3 = sub_100CD650(a1: 1u); /*0x100cd7c5*/
if ( v3 > 0 && v3 < 4 ) /*0x100cd7d6*/
byte_10775BE3 = v3; /*0x100cd7d8*/
v4 = (unsigned __int8)byte_10775BE2 + 12 * ((unsigned __int8)byte_10775BE3 + 3); /*0x100cd7f1*/
if ( (unsigned int)v4 > 0x7F ) /*0x100cd7f7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x100cd813*/
if ( v4 >= 0 ) /*0x100cd817*/
byte_10775BE1 = v4; /*0x100cd837*/
else
byte_10775BE1 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x100cd82f*/
return 0; /*0x100cd836*/
}
