// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2C10
// address: 0x100a2c10
// end: 0x100a2cec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A2C10@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10773868 != 1 ) /*0x100a2c1b*/
return -1; /*0x100a2c20*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x100a2c31*/
return -2; /*0x100a2ce6*/
if ( *a1 > 2u ) /*0x100a2c3b*/
return -3; /*0x100a2c3b*/
if ( *a1 == 2 && dword_10774390 == 0 ) /*0x100a2c46*/
return -5; /*0x100a2c4d*/
if ( sub_1016EC30() < 0 ) /*0x100a2c58*/
return -3; /*0x100a2c5a*/
v3 = a1 + 3; /*0x100a2c63*/
LABEL_12:
if ( sub_1016EC30() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x100a2c77*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x100a2c79*/
if ( v5 <= 0x1F ) /*0x100a2c81*/
{
v6 = 0; /*0x100a2c83*/
while ( v5 != (unsigned __int8)byte_103FC8C8[v6] ) /*0x100a2c8e*/
{
if ( ++v6 >= 3 ) /*0x100a2c94*/
{
byte_107743E4[v4] = v5; /*0x100a2c96*/
v3 += 2; /*0x100a2c9d*/
if ( v4 + 1 < 8 ) /*0x100a2ca3*/
goto LABEL_12; /*0x100a2ca3*/
if ( sub_1016EC30() >= 0 && a1[37] <= 1u ) /*0x100a2cb5*/
{
dword_10774234[a2] = (int)a1; /*0x100a2cbb*/
if ( a2 == (unsigned __int8)byte_10774474 ) /*0x100a2ccb*/
sub_100A14C0(a1: a2 - 112); /*0x100a2cd1*/
return 0; /*0x100a2cdd*/
}
return -3; /*0x100a2cb5*/
}
}
}
}
return -3; /*0x100a2c20*/
}
