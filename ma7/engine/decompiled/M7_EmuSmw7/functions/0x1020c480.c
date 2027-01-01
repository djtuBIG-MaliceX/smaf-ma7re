// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C480
// address: 0x1020c480
// end: 0x1020c556
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020C480(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x1020c487*/
v7 = 0; /*0x1020c48d*/
if ( a1 == 0 ) /*0x1020c491*/
return result; /*0x1020c491*/
v2 = dword_1078E458; /*0x1020c4a3*/
while ( 1 ) /*0x1020c4b2*/
{
v3 = 10; /*0x1020c4b2*/
if ( v2 >= dword_1078E45C ) /*0x1020c4b7*/
break; /*0x1020c4b7*/
if ( dword_1078E45C >= v2 + 2 && *(_BYTE *)(dword_1078E454 + v2) == 0x82 ) /*0x1020c4c8*/
{
v4 = *(_BYTE *)(dword_1078E454 + v2 + 1); /*0x1020c4ca*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x1020c4d6*/
{
v2 += 2; /*0x1020c4db*/
v3 = v4 - 79; /*0x1020c4e3*/
v5 = dword_1078F0FC + 2; /*0x1020c4e6*/
LABEL_12:
dword_1078E458 = v2; /*0x1020c506*/
dword_1078F0FC = v5; /*0x1020c50c*/
}
}
else
{
v6 = *(_BYTE *)(dword_1078E454 + v2); /*0x1020c4eb*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x1020c4f6*/
{
v3 = v6 - 48; /*0x1020c501*/
++v2; /*0x1020c504*/
v5 = dword_1078F0FC + 1; /*0x1020c505*/
goto LABEL_12; /*0x1020c505*/
}
}
if ( v7 != 0 ) /*0x1020c518*/
{
if ( v3 == 10 ) /*0x1020c526*/
return result; /*0x1020c526*/
result = v3 + 10 * result; /*0x1020c52b*/
}
else
{
if ( v3 == 10 ) /*0x1020c51d*/
return -1; /*0x1020c51d*/
result = v3; /*0x1020c51f*/
}
if ( ++v7 >= a1 ) /*0x1020c539*/
return result; /*0x1020c539*/
}
if ( v7 != 0 ) /*0x1020c54b*/
return result; /*0x1020c54b*/
return -1; /*0x1020c53f*/
}
