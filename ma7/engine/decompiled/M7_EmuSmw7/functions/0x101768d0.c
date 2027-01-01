// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101768D0
// address: 0x101768d0
// end: 0x101769ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101768D0@<eax>(_DWORD *a1@<eax>, int a2@<edi>)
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

v3 = (char *)(a1[6] + a1[5]); /*0x101768da*/
v4 = *v3; /*0x101768dc*/
if ( *v3 == 0 ) /*0x101768e2*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x10176980*/
{
v11 = 3; /*0x1017698b*/
if ( v3[1] == 55 ) /*0x10176990*/
{
v12 = v3[2]; /*0x10176992*/
if ( v12 < 0x80u ) /*0x10176997*/
*(_BYTE *)(a2 + 6016) = v12; /*0x10176999*/
}
}
else
{
v11 = 2; /*0x10176982*/
}
result = v11 + a1[6]; /*0x101769a2*/
LABEL_19:
a1[1] = 27; /*0x101769a4*/
a1[2] = 0; /*0x101769ac*/
a1[3] = 0; /*0x101769af*/
a1[4] = 0; /*0x101769b2*/
a1[6] = result; /*0x101769b5*/
return result; /*0x101769b5*/
}
if ( v4 != -1 ) /*0x101768eb*/
{
v5 = (unsigned __int8)v3[1]; /*0x101768ef*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x101768f4*/
{
v7 = 1; /*0x10176913*/
}
else
{
v6 = v3[2]; /*0x101768f8*/
v7 = 2; /*0x10176902*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x1017690a*/
}
v8 = v7 + 1; /*0x10176918*/
if ( (v4 & 0xC0) == 0 ) /*0x1017691c*/
{
sub_10176080(a1, (_DWORD *)a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x10176933*/
result = v8 + a1[6]; /*0x1017693e*/
a1[6] = result; /*0x10176941*/
return result; /*0x10176945*/
}
result = v8 + a1[6]; /*0x10176921*/
goto LABEL_19; /*0x10176923*/
}
if ( v3[1] == -16 ) /*0x1017694a*/
result = (unsigned __int8)v3[2] + 3; /*0x10176950*/
else
result = 2; /*0x10176955*/
v10 = a1[6]; /*0x1017695a*/
a1[1] = 27; /*0x10176960*/
a1[2] = 0; /*0x10176967*/
a1[3] = 0; /*0x1017696a*/
a1[4] = 0; /*0x1017696d*/
a1[6] = result + v10; /*0x10176970*/
return result; /*0x10176940*/
}
