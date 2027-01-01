// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A810
// address: 0x1026a810
// end: 0x1026a8de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026A810(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x1026a817*/
v2 = 0; /*0x1026a819*/
if ( a1 == 0 ) /*0x1026a81e*/
return result; /*0x1026a81e*/
v3 = dword_10795D48; /*0x1026a830*/
while ( 1 ) /*0x1026a842*/
{
v4 = 10; /*0x1026a842*/
if ( v3 >= dword_10795D4C ) /*0x1026a847*/
break; /*0x1026a847*/
if ( dword_10795D4C - v3 >= 2 && *(_BYTE *)(dword_10795D44 + v3) == 0xA3 ) /*0x1026a85a*/
{
v5 = *(_BYTE *)(dword_10795D44 + v3 + 1); /*0x1026a85c*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x1026a868*/
{
v4 = v5 - 176; /*0x1026a873*/
v3 += 2; /*0x1026a879*/
v6 = dword_107966CC + 2; /*0x1026a87c*/
LABEL_12:
dword_10795D48 = v3; /*0x1026a89c*/
dword_107966CC = v6; /*0x1026a8a2*/
}
}
else
{
v7 = *(_BYTE *)(dword_10795D44 + v3); /*0x1026a881*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x1026a88c*/
{
v4 = v7 - 48; /*0x1026a897*/
++v3; /*0x1026a89a*/
v6 = dword_107966CC + 1; /*0x1026a89b*/
goto LABEL_12; /*0x1026a89b*/
}
}
if ( v2 != 0 ) /*0x1026a8aa*/
{
if ( v4 == 10 ) /*0x1026a8b8*/
return result; /*0x1026a8b8*/
result = v4 + 10 * result; /*0x1026a8bd*/
}
else
{
if ( v4 == 10 ) /*0x1026a8af*/
return -1; /*0x1026a8af*/
result = v4; /*0x1026a8b1*/
}
if ( ++v2 >= a1 ) /*0x1026a8c7*/
return result; /*0x1026a8c7*/
}
if ( v2 != 0 ) /*0x1026a8d4*/
return result; /*0x1026a8d4*/
return -1; /*0x1026a8cd*/
}
