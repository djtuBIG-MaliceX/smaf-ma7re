// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E1A0
// address: 0x1012e1a0
// end: 0x1012e2b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E1A0@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1077DE58 >= (unsigned __int8)byte_1077D4DD ) /*0x1012e1ac*/
return 0; /*0x1012e1b0*/
v3 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077DE58++]; /*0x1012e1b8*/
if ( v3 == nullptr || *v3 != 5 ) /*0x1012e1d2*/
return 0; /*0x1012e2ae*/
if ( a2 < 5 ) /*0x1012e1dd*/
return -3; /*0x1012e1e5*/
v4 = v3[2]; /*0x1012e1e6*/
if ( v4 == 0 ) /*0x1012e1ec*/
{
v5 = dword_1077DE6C; /*0x1012e21b*/
dword_1077DE6C = 0; /*0x1012e221*/
goto LABEL_11; /*0x1012e221*/
}
v5 = v4 - dword_1077DE68; /*0x1012e1f7*/
dword_1077DE6C += dword_1077DE68 - v4; /*0x1012e1fb*/
dword_1077DE68 = v3[2]; /*0x1012e204*/
if ( dword_1077DE70 <= v5 ) /*0x1012e210*/
{
LABEL_11:
dword_1077DE70 = 0; /*0x1012e22b*/
goto LABEL_12; /*0x1012e22b*/
}
dword_1077DE70 -= v5; /*0x1012e214*/
LABEL_12:
v6 = sub_1012D140(a1: v5); /*0x1012e235*/
v7 = sub_10133610(a1: v6); /*0x1012e23e*/
*(_BYTE *)(v7 + a1) = -64; /*0x1012e243*/
v8 = *((_BYTE *)v3 + 5); /*0x1012e247*/
v9 = v7 + 1; /*0x1012e24a*/
if ( v8 >= 0x80u ) /*0x1012e252*/
{
if ( v8 > 0xE3u ) /*0x1012e280*/
{
if ( v8 >= 0x80u ) /*0x1012e296*/
{
*(_BYTE *)(v9 + a1) = -29; /*0x1012e2a8*/
return v9 + 1; /*0x1012e2ad*/
}
}
else if ( v8 >= 0x80u ) /*0x1012e288*/
{
*(_BYTE *)(v9 + a1) = v8; /*0x1012e28a*/
return v9 + 1; /*0x1012e28f*/
}
*(_BYTE *)(v9 + a1) = 0x80; /*0x1012e29d*/
return v9 + 1; /*0x1012e2a2*/
}
if ( v8 > 0x63u ) /*0x1012e257*/
*(_BYTE *)(v9 + a1) = 99; /*0x1012e274*/
else
*(_BYTE *)(v9 + a1) = v8; /*0x1012e25d*/
return v9 + 1; /*0x1012e1b0*/
}
