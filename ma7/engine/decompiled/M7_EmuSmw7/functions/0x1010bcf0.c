// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010BCF0
// address: 0x1010bcf0
// end: 0x1010bd92
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__usercall sub_1010BCF0@<eax>(int *result@<eax>, int a2@<ecx>, _DWORD *a3@<ebx>, int a4)
{
int *v4; // edx
int v5; // esi
int v6; // edx
unsigned int v7; // edi

v4 = &result[10 * a4]; /*0x1010bcf9*/
v4[14] = a2; /*0x1010bcfd*/
v5 = *result; /*0x1010bd00*/
if ( *result == 2 ) /*0x1010bd06*/
v6 = v4[13]; /*0x1010bd08*/
else
v6 = result[2 * a2 + 1076]; /*0x1010bd0d*/
switch ( v6 ) /*0x1010bd23*/
{
case 0: /*0x1010bd23*/
if ( v5 == 1 ) /*0x1010bd5b*/
a2 = result[2 * a2 + 1077]; /*0x1010bd5d*/
goto LABEL_19; /*0x1010bd64*/
case 1: /*0x1010bd23*/
if ( v5 != 2 ) /*0x1010bd2d*/
goto LABEL_19; /*0x1010bd2d*/
result += 1076; /*0x1010bd2f*/
if ( result == nullptr ) /*0x1010bd34*/
goto LABEL_12; /*0x1010bd34*/
v7 = 0; /*0x1010bd36*/
break; /*0x1010bd36*/
case 128: /*0x1010bd23*/
case 129: /*0x1010bd23*/
if ( v5 == 1 ) /*0x1010bd69*/
goto LABEL_18; /*0x1010bd69*/
a2 = 0; /*0x1010bd6b*/
goto LABEL_19; /*0x1010bd6d*/
default:
if ( v5 != 1 ) /*0x1010bd72*/
return result; /*0x1010bd72*/
LABEL_18:
v6 = 0; /*0x1010bd74*/
a2 = 2; /*0x1010bd76*/
goto LABEL_19; /*0x1010bd76*/
}
while ( *result != 1 || result[1] != a2 ) /*0x1010bd42*/
{
if ( *result != -1 ) /*0x1010bd47*/
{
++v7; /*0x1010bd49*/
result += 2; /*0x1010bd4a*/
if ( v7 < 0x10 ) /*0x1010bd50*/
continue; /*0x1010bd50*/
}
LABEL_12:
v6 = 0; /*0x1010bd52*/
a2 = 0; /*0x1010bd54*/
break; /*0x1010bd56*/
}
LABEL_19:
if ( a3 != nullptr ) /*0x1010bd7d*/
{
*a3 = 2; /*0x1010bd7f*/
a3[2] = a4; /*0x1010bd85*/
a3[3] = v6; /*0x1010bd88*/
a3[4] = a2; /*0x1010bd8b*/
}
return result; /*0x1010bd8e*/
}
