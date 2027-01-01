// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003FF30
// address: 0x1003ff30
// end: 0x1004001a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003FF30@<eax>(_DWORD *a1@<eax>, int a2@<edi>)
{
char *v3; // esi
char v4; // cl
int v5; // eax
char v6; // dl
int v7; // esi
int v8; // esi
int result; // eax
int v10; // ecx
int v11; // ecx
unsigned __int8 v12; // al

v3 = (char *)(a1[6] + a1[5]); /*0x1003ff3a*/
v4 = *v3; /*0x1003ff3c*/
if ( *v3 == 0 ) /*0x1003ff42*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x1003ffe0*/
{
v11 = 3; /*0x1003ffeb*/
if ( v3[1] == 55 ) /*0x1003fff0*/
{
v12 = v3[2]; /*0x1003fff2*/
if ( v12 < 0x80u ) /*0x1003fff7*/
*(_BYTE *)(a2 + 6016) = v12; /*0x1003fff9*/
}
}
else
{
v11 = 2; /*0x1003ffe2*/
}
result = v11 + a1[6]; /*0x10040002*/
LABEL_19:
a1[1] = 27; /*0x10040004*/
a1[2] = 0; /*0x1004000c*/
a1[3] = 0; /*0x1004000f*/
a1[4] = 0; /*0x10040012*/
a1[6] = result; /*0x10040015*/
return result; /*0x10040015*/
}
if ( v4 != -1 ) /*0x1003ff4b*/
{
v5 = (unsigned __int8)v3[1]; /*0x1003ff4f*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x1003ff54*/
{
v7 = 1; /*0x1003ff73*/
}
else
{
v6 = v3[2]; /*0x1003ff58*/
v7 = 2; /*0x1003ff62*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x1003ff6a*/
}
v8 = v7 + 1; /*0x1003ff78*/
if ( (v4 & 0xC0) == 0 ) /*0x1003ff7c*/
{
sub_1003F670(a1, a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x1003ff93*/
result = v8 + a1[6]; /*0x1003ff9e*/
a1[6] = result; /*0x1003ffa1*/
return result; /*0x1003ffa5*/
}
result = v8 + a1[6]; /*0x1003ff81*/
goto LABEL_19; /*0x1003ff83*/
}
if ( v3[1] == -16 ) /*0x1003ffaa*/
result = (unsigned __int8)v3[2] + 3; /*0x1003ffb0*/
else
result = 2; /*0x1003ffb5*/
v10 = a1[6]; /*0x1003ffba*/
a1[1] = 27; /*0x1003ffc0*/
a1[2] = 0; /*0x1003ffc7*/
a1[3] = 0; /*0x1003ffca*/
a1[4] = 0; /*0x1003ffcd*/
a1[6] = result + v10; /*0x1003ffd0*/
return result; /*0x1003ffa0*/
}
