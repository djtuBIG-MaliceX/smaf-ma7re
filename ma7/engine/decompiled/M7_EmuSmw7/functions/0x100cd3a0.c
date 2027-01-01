// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD3A0
// address: 0x100cd3a0
// end: 0x100cd49e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD3A0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_10776880 >= (unsigned __int8)byte_10775BE5 ) /*0x100cd3ab*/
return 0; /*0x100cd3af*/
v3 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880++; /*0x100cd3b7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x100cd3cf*/
return 0; /*0x100cd49a*/
if ( a2 < 5 ) /*0x100cd3da*/
return -3; /*0x100cd3e2*/
v4 = *((_DWORD *)v3 + 2); /*0x100cd3e3*/
if ( v4 != 0 ) /*0x100cd3e9*/
{
v5 = v4 - dword_10776890; /*0x100cd3f4*/
dword_10776894 += dword_10776890 - v4; /*0x100cd3f8*/
dword_10776890 = *((_DWORD *)v3 + 2); /*0x100cd401*/
if ( dword_10776898 > v5 ) /*0x100cd40d*/
{
dword_10776898 -= v5; /*0x100cd411*/
goto LABEL_12; /*0x100cd416*/
}
}
else
{
v5 = dword_10776894; /*0x100cd418*/
dword_10776894 = 0; /*0x100cd41e*/
}
dword_10776898 = 0; /*0x100cd428*/
LABEL_12:
v6 = sub_100CC140(a1: v5); /*0x100cd432*/
v7 = sub_10133610(a1: v6); /*0x100cd43b*/
*(_BYTE *)(v7 + a1) = -64; /*0x100cd440*/
v8 = v3[5]; /*0x100cd444*/
v9 = v7 + 1; /*0x100cd447*/
if ( v8 >= 0x80u ) /*0x100cd44c*/
{
if ( v8 <= 0xE3u ) /*0x100cd47a*/
{
if ( v8 < 0x80u ) /*0x100cd48d*/
v8 = 0x80; /*0x100cd48f*/
*(_BYTE *)(v9 + a1) = v8; /*0x100cd494*/
return v9 + 1; /*0x100cd497*/
}
else
{
*(_BYTE *)(v9 + a1) = -29; /*0x100cd481*/
return v9 + 1; /*0x100cd484*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x100cd454*/
*(_BYTE *)(v9 + a1) = v8; /*0x100cd46c*/
else
*(_BYTE *)(v9 + a1) = 99; /*0x100cd45b*/
return v9 + 1; /*0x100cd45e*/
}
}
