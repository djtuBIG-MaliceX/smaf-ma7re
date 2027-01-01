// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181B50
// address: 0x10181b50
// end: 0x10181c0c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall sub_10181B50@<eax>(char *a1@<eax>, int a2)
{
char *v3; // ecx
char v4; // al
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
char v19; // [esp+Ch] [ebp-2Ch] BYREF
char v20; // [esp+Dh] [ebp-2Bh]
char v21; // [esp+Eh] [ebp-2Ah]
char v22; // [esp+Fh] [ebp-29h] BYREF

v3 = a1 + 2; /*0x10181b5e*/
v19 = *a1; /*0x10181b61*/
v4 = a1[2]; /*0x10181b65*/
if ( (v4 & 0x10) != 0 ) /*0x10181b69*/
{
v5 = *v3; /*0x10181b6b*/
v6 = v3 + 1; /*0x10181b70*/
v20 = a1[1]; /*0x10181b71*/
v7 = v5 | 0x30; /*0x10181b75*/
}
else
{
if ( (v4 & 0x20) != 0 ) /*0x10181b7e*/
{
v8 = *v3; /*0x10181b80*/
v20 = a1[1]; /*0x10181b82*/
v21 = v8; /*0x10181b86*/
v6 = v3 + 1; /*0x10181b8a*/
goto LABEL_7; /*0x10181b8b*/
}
v20 = (a1[1] & 3) + 0x80; /*0x10181b91*/
v7 = *v3; /*0x10181b95*/
v6 = v3 + 1; /*0x10181b97*/
}
v21 = v7; /*0x10181b98*/
LABEL_7:
result = &v22; /*0x10181b9c*/
if ( a2 != 0 ) /*0x10181ba2*/
{
for ( i = a2; i != 0; --i ) /*0x10181ba4*/
{
*result = *v6; /*0x10181ba9*/
v11 = v6[1]; /*0x10181bab*/
v12 = result + 1; /*0x10181bae*/
v13 = v6 + 1; /*0x10181baf*/
*v12 = v11; /*0x10181bb0*/
v14 = v13[1]; /*0x10181bb2*/
++v12; /*0x10181bb5*/
++v13; /*0x10181bb6*/
*v12 = v14; /*0x10181bb7*/
v15 = v13[1]; /*0x10181bb9*/
++v12; /*0x10181bbc*/
++v13; /*0x10181bbd*/
*v12 = v15; /*0x10181bbe*/
v16 = v13[1]; /*0x10181bc0*/
++v12; /*0x10181bc3*/
++v13; /*0x10181bc4*/
*v12 = v16; /*0x10181bc5*/
v17 = v13[1]; /*0x10181bc7*/
++v12; /*0x10181bca*/
v18 = (++v13)[1]; /*0x10181bcc*/
*v12++ = 0; /*0x10181bcf*/
*v12++ = v18; /*0x10181bd4*/
*v12 = 0; /*0x10181bd7*/
v6 = v13 + 2; /*0x10181bda*/
*++v12 = 0; /*0x10181bdc*/
*++v12 = v17; /*0x10181be0*/
result = v12 + 1; /*0x10181be2*/
}
}
if ( 10 * a2 != -4 ) /*0x10181bf1*/
{
result = (char *)(10 * a2 + 4); /*0x10181bf3*/
qmemcpy(a1, &v19, (unsigned int)result); /*0x10181bfc*/
}
return result; /*0x10181c05*/
}
