// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD2C0
// address: 0x100cd2c0
// end: 0x100cd395
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD2C0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_10776880 >= (unsigned __int8)byte_10775BE5 ) /*0x100cd2cb*/
return 0; /*0x100cd2cf*/
v3 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880++; /*0x100cd2d7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x100cd2f1*/
return 0; /*0x100cd391*/
if ( a2 < 6 ) /*0x100cd2fc*/
return -3; /*0x100cd304*/
v4 = *((_DWORD *)v3 + 2); /*0x100cd305*/
if ( v4 == 0 ) /*0x100cd30b*/
{
v5 = dword_10776894; /*0x100cd33a*/
dword_10776894 = 0; /*0x100cd340*/
goto LABEL_11; /*0x100cd340*/
}
v5 = v4 - dword_10776890; /*0x100cd316*/
dword_10776894 += dword_10776890 - v4; /*0x100cd31a*/
dword_10776890 = *((_DWORD *)v3 + 2); /*0x100cd323*/
if ( dword_10776898 <= v5 ) /*0x100cd32f*/
{
LABEL_11:
dword_10776898 = 0; /*0x100cd346*/
goto LABEL_12; /*0x100cd346*/
}
dword_10776898 -= v5; /*0x100cd333*/
LABEL_12:
v6 = sub_100CC140(a1: v5); /*0x100cd34c*/
v7 = sub_10133610(a1: v6); /*0x100cd355*/
*(_BYTE *)(v7 + a1) = -80; /*0x100cd35a*/
*(_BYTE *)(++v7 + a1) = 20; /*0x100cd35f*/
v8 = (unsigned __int8)v3[5]; /*0x100cd363*/
v9 = v7 + 1; /*0x100cd367*/
if ( v8 <= 5 ) /*0x100cd36c*/
{
if ( v3[5] == 0 ) /*0x100cd378*/
LOBYTE(v8) = 1; /*0x100cd37a*/
}
else
{
LOBYTE(v8) = 5; /*0x100cd36e*/
}
*(_BYTE *)(v9 + a1) = byte_1040D2E8[2 * (unsigned __int8)(v8 - 1)]; /*0x100cd38b*/
return v9 + 1; /*0x100cd2cf*/
}
