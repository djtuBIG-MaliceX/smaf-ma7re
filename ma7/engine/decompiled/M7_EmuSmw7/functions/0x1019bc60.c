// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BC60
// address: 0x1019bc60
// end: 0x1019bd36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019BC60(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x1019bc67*/
v7 = 0; /*0x1019bc6d*/
if ( a1 == 0 ) /*0x1019bc71*/
return result; /*0x1019bc71*/
v2 = dword_10786180; /*0x1019bc83*/
while ( 1 ) /*0x1019bc92*/
{
v3 = 10; /*0x1019bc92*/
if ( v2 >= dword_10786184 ) /*0x1019bc97*/
break; /*0x1019bc97*/
if ( dword_10786184 >= v2 + 2 && *(_BYTE *)(dword_1078617C + v2) == 0x82 ) /*0x1019bca8*/
{
v4 = *(_BYTE *)(dword_1078617C + v2 + 1); /*0x1019bcaa*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x1019bcb6*/
{
v2 += 2; /*0x1019bcbb*/
v3 = v4 - 79; /*0x1019bcc3*/
v5 = dword_10786E24 + 2; /*0x1019bcc6*/
LABEL_12:
dword_10786180 = v2; /*0x1019bce6*/
dword_10786E24 = v5; /*0x1019bcec*/
}
}
else
{
v6 = *(_BYTE *)(dword_1078617C + v2); /*0x1019bccb*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x1019bcd6*/
{
v3 = v6 - 48; /*0x1019bce1*/
++v2; /*0x1019bce4*/
v5 = dword_10786E24 + 1; /*0x1019bce5*/
goto LABEL_12; /*0x1019bce5*/
}
}
if ( v7 != 0 ) /*0x1019bcf8*/
{
if ( v3 == 10 ) /*0x1019bd06*/
return result; /*0x1019bd06*/
result = v3 + 10 * result; /*0x1019bd0b*/
}
else
{
if ( v3 == 10 ) /*0x1019bcfd*/
return -1; /*0x1019bcfd*/
result = v3; /*0x1019bcff*/
}
if ( ++v7 >= a1 ) /*0x1019bd19*/
return result; /*0x1019bd19*/
}
if ( v7 != 0 ) /*0x1019bd2b*/
return result; /*0x1019bd2b*/
return -1; /*0x1019bd1f*/
}
