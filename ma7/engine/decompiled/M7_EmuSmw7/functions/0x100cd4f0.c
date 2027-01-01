// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD4F0
// address: 0x100cd4f0
// end: 0x100cd5fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD4F0@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10776880; /*0x100cd4f1*/
v3 = nullptr; /*0x100cd4fe*/
result = 0; /*0x100cd500*/
if ( (unsigned __int8)byte_10776880 < (unsigned __int8)byte_10775BE5 ) /*0x100cd504*/
{
v7 = (unsigned __int8)byte_10776880; /*0x100cd50c*/
while ( 1 ) /*0x100cd511*/
{
if ( v2 >= (unsigned __int8)byte_10775BE5 ) /*0x100cd517*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x100cd587*/
dword_1077689C = v3[7]; /*0x100cd58c*/
return result; /*0x100cd58c*/
}
v3 = (int *)((char *)&unk_10775BF0 + 32 * v2); /*0x100cd51f*/
if ( v3 != nullptr ) /*0x100cd525*/
break; /*0x100cd525*/
byte_10776880 = ++v2; /*0x100cd529*/
LABEL_14:
if ( result != 0 ) /*0x100cd582*/
goto LABEL_15; /*0x100cd582*/
}
v5 = *v3; /*0x100cd531*/
if ( *v3 != 1 ) /*0x100cd537*/
{
switch ( v5 ) /*0x100cd53c*/
{
case 2: /*0x100cd53c*/
v6 = v3[2]; /*0x100cd53e*/
if ( dword_10776894 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x100cd550*/
dword_10776894 += v6; /*0x100cd556*/
break;
case 0: /*0x100cd53c*/
result = sub_100CC940(a1, a2); /*0x100cd59b*/
v2 = byte_10776880; /*0x100cd5a0*/
goto LABEL_11; /*0x100cd5a9*/
case 3: /*0x100cd53c*/
result = sub_100CD200(a1, a2); /*0x100cd5b3*/
v2 = byte_10776880; /*0x100cd5b8*/
goto LABEL_11; /*0x100cd5c1*/
case 4: /*0x100cd53c*/
result = sub_100CD2C0(a1, a2); /*0x100cd5cb*/
v2 = byte_10776880; /*0x100cd5d0*/
goto LABEL_11; /*0x100cd5d9*/
case 5: /*0x100cd53c*/
result = sub_100CD3A0(a1, a2); /*0x100cd5e7*/
v2 = byte_10776880; /*0x100cd5ec*/
goto LABEL_11; /*0x100cd5f5*/
default:
break; /*0x100cd53c*/
}
}
byte_10776880 = ++v2; /*0x100cd55e*/
result = 0; /*0x100cd564*/
LABEL_11:
if ( v7 == v2 ) /*0x100cd56f*/
byte_10776880 = ++v2; /*0x100cd573*/
v7 = v2; /*0x100cd57c*/
goto LABEL_14; /*0x100cd57c*/
}
return result; /*0x100cd506*/
}
