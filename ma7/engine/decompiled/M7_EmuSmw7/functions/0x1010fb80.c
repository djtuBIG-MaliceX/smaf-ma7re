// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010FB80
// address: 0x1010fb80
// end: 0x1010fbdd
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_1010FB80@<eax>(_BYTE *result@<eax>, _DWORD *a2@<ecx>, int a3@<esi>)
{
unsigned __int8 v3; // dl
unsigned __int8 v4; // dl
int v5; // edx

if ( *result == 124 ) /*0x1010fb86*/
{
v4 = result[1]; /*0x1010fbad*/
if ( v4 < 0xAu ) /*0x1010fbb3*/
{
result[2] = v4 + 1; /*0x1010fbb7*/
goto LABEL_11; /*0x1010fbba*/
}
goto LABEL_10; /*0x1010fbb3*/
}
if ( *result != 125 ) /*0x1010fb89*/
{
if ( a3 == 9 ) /*0x1010fb8e*/
{
LABEL_4:
result[2] = 0x80; /*0x1010fb90*/
goto LABEL_11; /*0x1010fb94*/
}
LABEL_10:
result[2] = 0; /*0x1010fbbc*/
goto LABEL_11; /*0x1010fbbc*/
}
if ( result[1] != 0 ) /*0x1010fb9b*/
goto LABEL_4; /*0x1010fb9b*/
v3 = result[3]; /*0x1010fb9d*/
if ( v3 >= 0xAu ) /*0x1010fba3*/
goto LABEL_4; /*0x1010fba3*/
result[2] = v3 - 127; /*0x1010fba8*/
LABEL_11:
if ( a2 != nullptr ) /*0x1010fbc2*/
{
v5 = (unsigned __int8)result[3]; /*0x1010fbc4*/
result = (_BYTE *)(unsigned __int8)result[2]; /*0x1010fbc8*/
a2[1] = 2; /*0x1010fbcc*/
a2[2] = a3; /*0x1010fbd3*/
a2[3] = result; /*0x1010fbd6*/
a2[4] = v5; /*0x1010fbd9*/
}
return result; /*0x1010fbdc*/
}
