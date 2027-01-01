// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FC80
// address: 0x1005fc80
// end: 0x1005fd92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FC80@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1076D8A8 >= (unsigned __int8)byte_1076CF2D ) /*0x1005fc8c*/
return 0; /*0x1005fc90*/
v3 = &dword_1076CF38[6 * (unsigned __int8)byte_1076D8A8++]; /*0x1005fc98*/
if ( v3 == nullptr || *v3 != 5 ) /*0x1005fcb2*/
return 0; /*0x1005fd8e*/
if ( a2 < 5 ) /*0x1005fcbd*/
return -3; /*0x1005fcc5*/
v4 = v3[2]; /*0x1005fcc6*/
if ( v4 == 0 ) /*0x1005fccc*/
{
v5 = dword_1076D8BC; /*0x1005fcfb*/
dword_1076D8BC = 0; /*0x1005fd01*/
goto LABEL_11; /*0x1005fd01*/
}
v5 = v4 - dword_1076D8B8; /*0x1005fcd7*/
dword_1076D8BC += dword_1076D8B8 - v4; /*0x1005fcdb*/
dword_1076D8B8 = v3[2]; /*0x1005fce4*/
if ( dword_1076D8C0 <= v5 ) /*0x1005fcf0*/
{
LABEL_11:
dword_1076D8C0 = 0; /*0x1005fd0b*/
goto LABEL_12; /*0x1005fd0b*/
}
dword_1076D8C0 -= v5; /*0x1005fcf4*/
LABEL_12:
v6 = sub_1005EC30(a1: v5); /*0x1005fd15*/
v7 = sub_10133610(a1: v6); /*0x1005fd1e*/
*(_BYTE *)(v7 + a1) = -64; /*0x1005fd23*/
v8 = *((_BYTE *)v3 + 5); /*0x1005fd27*/
v9 = v7 + 1; /*0x1005fd2a*/
if ( v8 >= 0x80u ) /*0x1005fd32*/
{
if ( v8 > 0xE3u ) /*0x1005fd60*/
{
if ( v8 >= 0x80u ) /*0x1005fd76*/
{
*(_BYTE *)(v9 + a1) = -29; /*0x1005fd88*/
return v9 + 1; /*0x1005fd8d*/
}
}
else if ( v8 >= 0x80u ) /*0x1005fd68*/
{
*(_BYTE *)(v9 + a1) = v8; /*0x1005fd6a*/
return v9 + 1; /*0x1005fd6f*/
}
*(_BYTE *)(v9 + a1) = 0x80; /*0x1005fd7d*/
return v9 + 1; /*0x1005fd82*/
}
if ( v8 > 0x63u ) /*0x1005fd37*/
*(_BYTE *)(v9 + a1) = 99; /*0x1005fd54*/
else
*(_BYTE *)(v9 + a1) = v8; /*0x1005fd3d*/
return v9 + 1; /*0x1005fc90*/
}
