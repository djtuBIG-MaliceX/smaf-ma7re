// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD650
// address: 0x100cd650
// end: 0x100cd726
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CD650(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x100cd657*/
v7 = 0; /*0x100cd65d*/
if ( a1 == 0 ) /*0x100cd661*/
return result; /*0x100cd661*/
v2 = dword_10775BD0; /*0x100cd673*/
while ( 1 ) /*0x100cd682*/
{
v3 = 10; /*0x100cd682*/
if ( v2 >= dword_10775BD4 ) /*0x100cd687*/
break; /*0x100cd687*/
if ( dword_10775BD4 >= v2 + 2 && *(_BYTE *)(dword_10775BCC + v2) == 0x82 ) /*0x100cd698*/
{
v4 = *(_BYTE *)(dword_10775BCC + v2 + 1); /*0x100cd69a*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x100cd6a6*/
{
v2 += 2; /*0x100cd6ab*/
v3 = v4 - 79; /*0x100cd6b3*/
v5 = dword_10776874 + 2; /*0x100cd6b6*/
LABEL_12:
dword_10775BD0 = v2; /*0x100cd6d6*/
dword_10776874 = v5; /*0x100cd6dc*/
}
}
else
{
v6 = *(_BYTE *)(dword_10775BCC + v2); /*0x100cd6bb*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x100cd6c6*/
{
v3 = v6 - 48; /*0x100cd6d1*/
++v2; /*0x100cd6d4*/
v5 = dword_10776874 + 1; /*0x100cd6d5*/
goto LABEL_12; /*0x100cd6d5*/
}
}
if ( v7 != 0 ) /*0x100cd6e8*/
{
if ( v3 == 10 ) /*0x100cd6f6*/
return result; /*0x100cd6f6*/
result = v3 + 10 * result; /*0x100cd6fb*/
}
else
{
if ( v3 == 10 ) /*0x100cd6ed*/
return -1; /*0x100cd6ed*/
result = v3; /*0x100cd6ef*/
}
if ( ++v7 >= a1 ) /*0x100cd709*/
return result; /*0x100cd709*/
}
if ( v7 != 0 ) /*0x100cd71b*/
return result; /*0x100cd71b*/
return -1; /*0x100cd70f*/
}
