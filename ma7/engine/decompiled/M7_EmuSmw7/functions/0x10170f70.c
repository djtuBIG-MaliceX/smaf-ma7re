// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10170F70
// address: 0x10170f70
// end: 0x1017104c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10170F70@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10783E18 != 1 ) /*0x10170f7b*/
return -1; /*0x10170f80*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10170f91*/
return -2; /*0x10171046*/
if ( *a1 > 2u ) /*0x10170f9b*/
return -3; /*0x10170f9b*/
if ( *a1 == 2 && dword_10784940 == 0 ) /*0x10170fa6*/
return -5; /*0x10170fad*/
if ( sub_1016EC30(a1: a1 + 1) < 0 ) /*0x10170fb8*/
return -3; /*0x10170fba*/
v3 = a1 + 3; /*0x10170fc3*/
LABEL_12:
if ( sub_1016EC30(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10170fd7*/
{
v5 = a1[v4 + 27]; /*0x10170fd9*/
if ( v5 <= 0x1F ) /*0x10170fe1*/
{
v6 = 0; /*0x10170fe3*/
while ( v5 != (unsigned __int8)byte_10596058[v6] ) /*0x10170fee*/
{
if ( ++v6 >= 3 ) /*0x10170ff4*/
{
byte_10784994[v4] = v5; /*0x10170ff6*/
v3 += 2; /*0x10170ffd*/
if ( v4 + 1 < 8 ) /*0x10171003*/
goto LABEL_12; /*0x10171003*/
if ( sub_1016EC30(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x10171015*/
{
dword_107847E4[a2] = (int)a1; /*0x1017101b*/
if ( a2 == (unsigned __int8)byte_10784A24 ) /*0x1017102b*/
sub_1016F820(a1: a2 - 112); /*0x10171031*/
return 0; /*0x1017103d*/
}
return -3; /*0x10171015*/
}
}
}
}
return -3; /*0x10170f80*/
}
