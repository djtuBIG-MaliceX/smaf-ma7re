// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102445F0
// address: 0x102445f0
// end: 0x102446cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102445F0@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10793708 != 1 ) /*0x102445fb*/
return -1; /*0x10244600*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10244611*/
return -2; /*0x102446c6*/
if ( *a1 > 2u ) /*0x1024461b*/
return -3; /*0x1024461b*/
if ( *a1 == 2 && dword_10794284 == 0 ) /*0x10244626*/
return -5; /*0x1024462d*/
if ( sub_1016EC30(a1: a1 + 1) < 0 ) /*0x10244638*/
return -3; /*0x1024463a*/
v3 = a1 + 3; /*0x10244643*/
LABEL_12:
if ( sub_1016EC30(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10244657*/
{
v5 = a1[v4 + 27]; /*0x10244659*/
if ( v5 <= 0x1F ) /*0x10244661*/
{
v6 = 0; /*0x10244663*/
while ( v5 != (unsigned __int8)byte_1071DDC0[v6] ) /*0x1024466e*/
{
if ( ++v6 >= 3 ) /*0x10244674*/
{
byte_107942D8[v4] = v5; /*0x10244676*/
v3 += 2; /*0x1024467d*/
if ( v4 + 1 < 8 ) /*0x10244683*/
goto LABEL_12; /*0x10244683*/
if ( sub_1016EC30(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x10244695*/
{
dword_10794128[a2] = (int)a1; /*0x1024469b*/
if ( a2 == (unsigned __int8)byte_10794368 ) /*0x102446ab*/
sub_10242C40(a1: a2 - 112); /*0x102446b1*/
return 0; /*0x102446bd*/
}
return -3; /*0x10244695*/
}
}
}
}
return -3; /*0x10244600*/
}
