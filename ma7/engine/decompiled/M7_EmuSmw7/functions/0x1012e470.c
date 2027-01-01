// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E470
// address: 0x1012e470
// end: 0x1012e53e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E470(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x1012e477*/
v2 = 0; /*0x1012e479*/
if ( a1 == 0 ) /*0x1012e47e*/
return result; /*0x1012e47e*/
v3 = dword_1077D4C8; /*0x1012e490*/
while ( 1 ) /*0x1012e4a2*/
{
v4 = 10; /*0x1012e4a2*/
if ( v3 >= dword_1077D4CC ) /*0x1012e4a7*/
break; /*0x1012e4a7*/
if ( dword_1077D4CC - v3 >= 2 && *(_BYTE *)(dword_1077D4C4 + v3) == 0xA3 ) /*0x1012e4ba*/
{
v5 = *(_BYTE *)(dword_1077D4C4 + v3 + 1); /*0x1012e4bc*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x1012e4c8*/
{
v4 = v5 - 176; /*0x1012e4d3*/
v3 += 2; /*0x1012e4d9*/
v6 = dword_1077DE4C + 2; /*0x1012e4dc*/
LABEL_12:
dword_1077D4C8 = v3; /*0x1012e4fc*/
dword_1077DE4C = v6; /*0x1012e502*/
}
}
else
{
v7 = *(_BYTE *)(dword_1077D4C4 + v3); /*0x1012e4e1*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x1012e4ec*/
{
v4 = v7 - 48; /*0x1012e4f7*/
++v3; /*0x1012e4fa*/
v6 = dword_1077DE4C + 1; /*0x1012e4fb*/
goto LABEL_12; /*0x1012e4fb*/
}
}
if ( v2 != 0 ) /*0x1012e50a*/
{
if ( v4 == 10 ) /*0x1012e518*/
return result; /*0x1012e518*/
result = v4 + 10 * result; /*0x1012e51d*/
}
else
{
if ( v4 == 10 ) /*0x1012e50f*/
return -1; /*0x1012e50f*/
result = v4; /*0x1012e511*/
}
if ( ++v2 >= a1 ) /*0x1012e527*/
return result; /*0x1012e527*/
}
if ( v2 != 0 ) /*0x1012e534*/
return result; /*0x1012e534*/
return -1; /*0x1012e52d*/
}
