// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134B20
// address: 0x10134b20
// end: 0x10134bf6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10134B20(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x10134b27*/
v7 = 0; /*0x10134b2d*/
if ( a1 == 0 ) /*0x10134b31*/
return result; /*0x10134b31*/
v2 = dword_1077DEA8; /*0x10134b43*/
while ( 1 ) /*0x10134b52*/
{
v3 = 10; /*0x10134b52*/
if ( v2 >= dword_1077DEAC ) /*0x10134b57*/
break; /*0x10134b57*/
if ( dword_1077DEAC >= v2 + 2 && *(_BYTE *)(dword_1077DEA4 + v2) == 0x82 ) /*0x10134b68*/
{
v4 = *(_BYTE *)(dword_1077DEA4 + v2 + 1); /*0x10134b6a*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x10134b76*/
{
v2 += 2; /*0x10134b7b*/
v3 = v4 - 79; /*0x10134b83*/
v5 = dword_1077EB4C + 2; /*0x10134b86*/
LABEL_12:
dword_1077DEA8 = v2; /*0x10134ba6*/
dword_1077EB4C = v5; /*0x10134bac*/
}
}
else
{
v6 = *(_BYTE *)(dword_1077DEA4 + v2); /*0x10134b8b*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x10134b96*/
{
v3 = v6 - 48; /*0x10134ba1*/
++v2; /*0x10134ba4*/
v5 = dword_1077EB4C + 1; /*0x10134ba5*/
goto LABEL_12; /*0x10134ba5*/
}
}
if ( v7 != 0 ) /*0x10134bb8*/
{
if ( v3 == 10 ) /*0x10134bc6*/
return result; /*0x10134bc6*/
result = v3 + 10 * result; /*0x10134bcb*/
}
else
{
if ( v3 == 10 ) /*0x10134bbd*/
return -1; /*0x10134bbd*/
result = v3; /*0x10134bbf*/
}
if ( ++v7 >= a1 ) /*0x10134bd9*/
return result; /*0x10134bd9*/
}
if ( v7 != 0 ) /*0x10134beb*/
return result; /*0x10134beb*/
return -1; /*0x10134bdf*/
}
