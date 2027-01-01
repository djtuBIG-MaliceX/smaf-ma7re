// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B430
// address: 0x1002b430
// end: 0x1002b50c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002B430@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10769C70 != 1 ) /*0x1002b43b*/
return -1; /*0x1002b440*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x1002b451*/
return -2; /*0x1002b506*/
if ( *a1 > 2u ) /*0x1002b45b*/
return -3; /*0x1002b45b*/
if ( *a1 == 2 && dword_1076A79C == 0 ) /*0x1002b466*/
return -5; /*0x1002b46d*/
if ( sub_1023F4B0() < 0 ) /*0x1002b478*/
return -3; /*0x1002b47a*/
v3 = a1 + 3; /*0x1002b483*/
LABEL_12:
if ( sub_1023F4B0() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x1002b497*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x1002b499*/
if ( v5 <= 0x1F ) /*0x1002b4a1*/
{
v6 = 0; /*0x1002b4a3*/
while ( v5 != (unsigned __int8)byte_102D6498[v6] ) /*0x1002b4ae*/
{
if ( ++v6 >= 3 ) /*0x1002b4b4*/
{
byte_1076A7F0[v4] = v5; /*0x1002b4b6*/
v3 += 2; /*0x1002b4bd*/
if ( v4 + 1 < 8 ) /*0x1002b4c3*/
goto LABEL_12; /*0x1002b4c3*/
if ( sub_1023F4B0() >= 0 && a1[37] <= 1u ) /*0x1002b4d5*/
{
dword_1076A640[a2] = (int)a1; /*0x1002b4db*/
if ( a2 == (unsigned __int8)byte_1076A880 ) /*0x1002b4eb*/
sub_10029BC0(a1: a2 - 112); /*0x1002b4f1*/
return 0; /*0x1002b4fd*/
}
return -3; /*0x1002b4d5*/
}
}
}
}
return -3; /*0x1002b440*/
}
