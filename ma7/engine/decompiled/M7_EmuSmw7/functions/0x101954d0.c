// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101954D0
// address: 0x101954d0
// end: 0x101955dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101954D0@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10786130; /*0x101954d1*/
v3 = nullptr; /*0x101954de*/
result = 0; /*0x101954e0*/
if ( (unsigned __int8)byte_10786130 < (unsigned __int8)byte_107857B5 ) /*0x101954e4*/
{
v7 = (unsigned __int8)byte_10786130; /*0x101954ec*/
while ( 1 ) /*0x101954f1*/
{
if ( v2 >= (unsigned __int8)byte_107857B5 ) /*0x101954f7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1019556a*/
dword_1078614C = v3[5]; /*0x1019556f*/
return result; /*0x1019556f*/
}
v3 = &dword_107857C0[6 * v2]; /*0x101954ff*/
if ( v3 != nullptr ) /*0x10195508*/
break; /*0x10195508*/
byte_10786130 = ++v2; /*0x1019550c*/
LABEL_14:
if ( result != 0 ) /*0x10195565*/
goto LABEL_15; /*0x10195565*/
}
v5 = *v3; /*0x10195514*/
if ( *v3 != 1 ) /*0x1019551a*/
{
switch ( v5 ) /*0x1019551f*/
{
case 2: /*0x1019551f*/
v6 = v3[2]; /*0x10195521*/
if ( dword_10786144 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10195533*/
dword_10786144 += v6; /*0x10195539*/
break;
case 0: /*0x1019551f*/
result = sub_10194BB0(a1, a2); /*0x1019557e*/
v2 = byte_10786130; /*0x10195583*/
goto LABEL_11; /*0x1019558c*/
case 3: /*0x1019551f*/
result = sub_101951C0(a1, a2); /*0x10195596*/
v2 = byte_10786130; /*0x1019559b*/
goto LABEL_11; /*0x101955a4*/
case 4: /*0x1019551f*/
result = sub_10195280(a1, a2); /*0x101955ae*/
v2 = byte_10786130; /*0x101955b3*/
goto LABEL_11; /*0x101955bc*/
case 5: /*0x1019551f*/
result = sub_10195360(a1, a2); /*0x101955ca*/
v2 = byte_10786130; /*0x101955cf*/
goto LABEL_11; /*0x101955d8*/
default:
break; /*0x1019551f*/
}
}
byte_10786130 = ++v2; /*0x10195541*/
result = 0; /*0x10195547*/
LABEL_11:
if ( v7 == v2 ) /*0x10195552*/
byte_10786130 = ++v2; /*0x10195556*/
v7 = v2; /*0x1019555f*/
goto LABEL_14; /*0x1019555f*/
}
return result; /*0x101954e6*/
}
