// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195630
// address: 0x10195630
// end: 0x101956fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195630(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x10195637*/
v2 = 0; /*0x10195639*/
if ( a1 == 0 ) /*0x1019563e*/
return result; /*0x1019563e*/
v3 = dword_107857A0; /*0x10195650*/
while ( 1 ) /*0x10195662*/
{
v4 = 10; /*0x10195662*/
if ( v3 >= dword_107857A4 ) /*0x10195667*/
break; /*0x10195667*/
if ( dword_107857A4 - v3 >= 2 && *(_BYTE *)(dword_1078579C + v3) == 0xA3 ) /*0x1019567a*/
{
v5 = *(_BYTE *)(dword_1078579C + v3 + 1); /*0x1019567c*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x10195688*/
{
v4 = v5 - 176; /*0x10195693*/
v3 += 2; /*0x10195699*/
v6 = dword_10786124 + 2; /*0x1019569c*/
LABEL_12:
dword_107857A0 = v3; /*0x101956bc*/
dword_10786124 = v6; /*0x101956c2*/
}
}
else
{
v7 = *(_BYTE *)(dword_1078579C + v3); /*0x101956a1*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x101956ac*/
{
v4 = v7 - 48; /*0x101956b7*/
++v3; /*0x101956ba*/
v6 = dword_10786124 + 1; /*0x101956bb*/
goto LABEL_12; /*0x101956bb*/
}
}
if ( v2 != 0 ) /*0x101956ca*/
{
if ( v4 == 10 ) /*0x101956d8*/
return result; /*0x101956d8*/
result = v4 + 10 * result; /*0x101956dd*/
}
else
{
if ( v4 == 10 ) /*0x101956cf*/
return -1; /*0x101956cf*/
result = v4; /*0x101956d1*/
}
if ( ++v2 >= a1 ) /*0x101956e7*/
return result; /*0x101956e7*/
}
if ( v2 != 0 ) /*0x101956f4*/
return result; /*0x101956f4*/
return -1; /*0x101956ed*/
}
