// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C49B0
// address: 0x100c49b0
// end: 0x100c4ab2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C49B0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
int v8; // eax
bool v9; // cc

if ( (unsigned __int8)byte_107751C4 >= (unsigned __int8)byte_107746B4 ) /*0x100c49bb*/
return 0; /*0x100c49bf*/
v3 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107751C4++; /*0x100c49c7*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x100c49df*/
{
if ( a2 < 5 ) /*0x100c49ea*/
return -3; /*0x100c49f2*/
v4 = *((_DWORD *)v3 + 2); /*0x100c49f3*/
if ( v4 != 0 ) /*0x100c49f9*/
{
v5 = v4 - dword_107751D0; /*0x100c4a04*/
dword_107751D4 += dword_107751D0 - v4; /*0x100c4a08*/
dword_107751D0 = *((_DWORD *)v3 + 2); /*0x100c4a11*/
if ( dword_107751D8 > v5 ) /*0x100c4a1d*/
{
dword_107751D8 -= v5; /*0x100c4a21*/
goto LABEL_12; /*0x100c4a26*/
}
}
else
{
v5 = dword_107751D4; /*0x100c4a28*/
dword_107751D4 = 0; /*0x100c4a2e*/
}
dword_107751D8 = 0; /*0x100c4a38*/
LABEL_12:
sub_100C3890(a1: v5); /*0x100c4a42*/
v6 = sub_102026D0(); /*0x100c4a49*/
*(_BYTE *)(v6 + a1) = -64; /*0x100c4a4e*/
v7 = v3[5]; /*0x100c4a52*/
v8 = v6 + 1; /*0x100c4a55*/
if ( v7 < 0x80u ) /*0x100c4a5d*/
{
if ( v7 > 0x63u ) /*0x100c4a66*/
{
*(_BYTE *)(v8 + a1) = 99; /*0x100c4a6d*/
return v8 + 1; /*0x100c4a72*/
}
goto LABEL_20; /*0x100c4a66*/
}
if ( v7 < 0x80u ) /*0x100c4a86*/
{
v9 = v7 <= 0xE3u; /*0x100c4a96*/
v7 = 0x80; /*0x100c4a9c*/
if ( v9 ) /*0x100c4aa1*/
{
LABEL_20:
*(_BYTE *)(v8 + a1) = v7; /*0x100c4aa8*/
return v8 + 1; /*0x100c4aad*/
}
}
else if ( v7 <= 0xE3u ) /*0x100c4a8e*/
{
*(_BYTE *)(v8 + a1) = v7; /*0x100c4a90*/
return v8 + 1; /*0x100c4a95*/
}
v7 = 0xE3u; /*0x100c4aa3*/
goto LABEL_20; /*0x100c4aa3*/
}
return 0; /*0x100c49bf*/
}
