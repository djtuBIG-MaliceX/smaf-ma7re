// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D37E0
// address: 0x101d37e0
// end: 0x101d38bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D37E0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1078A7D0 != 1 ) /*0x101d37eb*/
return -1; /*0x101d37f0*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x101d3801*/
return -2; /*0x101d38b6*/
if ( *a1 > 2u ) /*0x101d380b*/
return -3; /*0x101d380b*/
if ( *a1 == 2 && dword_1078B2FC == 0 ) /*0x101d3816*/
return -5; /*0x101d381d*/
if ( sub_1023F4B0() < 0 ) /*0x101d3828*/
return -3; /*0x101d382a*/
v3 = a1 + 3; /*0x101d3833*/
LABEL_12:
if ( sub_1023F4B0() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x101d3847*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x101d3849*/
if ( v5 <= 0x1F ) /*0x101d3851*/
{
v6 = 0; /*0x101d3853*/
while ( v5 != (unsigned __int8)byte_1060AA38[v6] ) /*0x101d385e*/
{
if ( ++v6 >= 3 ) /*0x101d3864*/
{
byte_1078B350[v4] = v5; /*0x101d3866*/
v3 += 2; /*0x101d386d*/
if ( v4 + 1 < 8 ) /*0x101d3873*/
goto LABEL_12; /*0x101d3873*/
if ( sub_1023F4B0() >= 0 && a1[37] <= 1u ) /*0x101d3885*/
{
dword_1078B1A0[a2] = (int)a1; /*0x101d388b*/
if ( a2 == (unsigned __int8)byte_1078B3E0 ) /*0x101d389b*/
sub_101D1F70(a1: a2 - 112); /*0x101d38a1*/
return 0; /*0x101d38ad*/
}
return -3; /*0x101d3885*/
}
}
}
}
return -3; /*0x101d37f0*/
}
