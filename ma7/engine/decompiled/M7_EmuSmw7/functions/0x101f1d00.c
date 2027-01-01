// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1D00
// address: 0x101f1d00
// end: 0x101f1dce
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101F1D00(int a1)
{
_BYTE *v1; // ecx
_BYTE *v2; // edi
char v3; // al
char *v4; // ecx
char v5; // al
char *v6; // ecx
char v7; // al
char v8; // dl
char *result; // eax
int i; // esi
char v11; // dl
_BYTE *v12; // eax
_BYTE *v13; // ecx
char v14; // dl
char v15; // dl
char v16; // dl
char v17; // dl
char v18; // bl
char v19; // [esp+Ch] [ebp-30h] BYREF
char v20; // [esp+Dh] [ebp-2Fh]
char v21; // [esp+Eh] [ebp-2Eh]
char v22; // [esp+Fh] [ebp-2Dh] BYREF

v2 = v1; /*0x101f1d0f*/
v3 = *v1; /*0x101f1d15*/
v4 = v1 + 2; /*0x101f1d17*/
v19 = v3; /*0x101f1d1a*/
if ( (*v4 & 0x10) != 0 ) /*0x101f1d22*/
{
v5 = *v4; /*0x101f1d24*/
v6 = v4 + 1; /*0x101f1d29*/
v20 = v2[1]; /*0x101f1d2a*/
v7 = v5 | 0x30; /*0x101f1d2e*/
}
else
{
if ( (*v4 & 0x20) != 0 ) /*0x101f1d37*/
{
v8 = *v4; /*0x101f1d39*/
v20 = v2[1]; /*0x101f1d3b*/
v21 = v8; /*0x101f1d3f*/
v6 = v4 + 1; /*0x101f1d43*/
goto LABEL_7; /*0x101f1d44*/
}
v20 = (v2[1] & 3) + 0x80; /*0x101f1d4a*/
v7 = *v4; /*0x101f1d4e*/
v6 = v4 + 1; /*0x101f1d50*/
}
v21 = v7; /*0x101f1d51*/
LABEL_7:
result = &v22; /*0x101f1d55*/
if ( a1 != 0 ) /*0x101f1d5b*/
{
for ( i = a1; i != 0; --i ) /*0x101f1d5d*/
{
*result = *v6; /*0x101f1d62*/
v11 = v6[1]; /*0x101f1d64*/
v12 = result + 1; /*0x101f1d67*/
v13 = v6 + 1; /*0x101f1d68*/
*v12 = v11; /*0x101f1d69*/
v14 = v13[1]; /*0x101f1d6b*/
++v12; /*0x101f1d6e*/
++v13; /*0x101f1d6f*/
*v12 = v14; /*0x101f1d70*/
v15 = v13[1]; /*0x101f1d72*/
++v12; /*0x101f1d75*/
++v13; /*0x101f1d76*/
*v12 = v15; /*0x101f1d77*/
v16 = v13[1]; /*0x101f1d79*/
++v12; /*0x101f1d7c*/
++v13; /*0x101f1d7d*/
*v12 = v16; /*0x101f1d7e*/
v17 = v13[1]; /*0x101f1d80*/
++v12; /*0x101f1d83*/
v18 = (++v13)[1]; /*0x101f1d85*/
*v12++ = 0; /*0x101f1d88*/
*v12++ = v18; /*0x101f1d8d*/
*v12 = 0; /*0x101f1d90*/
v6 = v13 + 2; /*0x101f1d93*/
*++v12 = 0; /*0x101f1d95*/
*++v12 = v17; /*0x101f1d99*/
result = v12 + 1; /*0x101f1d9b*/
}
}
if ( 10 * a1 != -4 ) /*0x101f1daa*/
{
result = (char *)(10 * a1 + 4); /*0x101f1dac*/
qmemcpy(v2, &v19, (unsigned int)result); /*0x101f1db5*/
}
return result; /*0x101f1dbe*/
}
