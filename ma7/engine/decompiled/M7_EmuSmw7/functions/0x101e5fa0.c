// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5FA0
// address: 0x101e5fa0
// end: 0x101e608a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E5FA0@<eax>(_DWORD *a1@<eax>, int a2@<edi>)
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

v3 = (char *)(a1[6] + a1[5]); /*0x101e5faa*/
v4 = *v3; /*0x101e5fac*/
if ( *v3 == 0 ) /*0x101e5fb2*/
{
if ( (v3[1] & 0x30) == 0x30 ) /*0x101e6050*/
{
v11 = 3; /*0x101e605b*/
if ( v3[1] == 55 ) /*0x101e6060*/
{
v12 = v3[2]; /*0x101e6062*/
if ( v12 < 0x80u ) /*0x101e6067*/
*(_BYTE *)(a2 + 6016) = v12; /*0x101e6069*/
}
}
else
{
v11 = 2; /*0x101e6052*/
}
result = v11 + a1[6]; /*0x101e6072*/
LABEL_19:
a1[1] = 27; /*0x101e6074*/
a1[2] = 0; /*0x101e607c*/
a1[3] = 0; /*0x101e607f*/
a1[4] = 0; /*0x101e6082*/
a1[6] = result; /*0x101e6085*/
return result; /*0x101e6085*/
}
if ( v4 != -1 ) /*0x101e5fbb*/
{
v5 = (unsigned __int8)v3[1]; /*0x101e5fbf*/
if ( (unsigned __int8)v5 < 0x80u ) /*0x101e5fc4*/
{
v7 = 1; /*0x101e5fe3*/
}
else
{
v6 = v3[2]; /*0x101e5fc8*/
v7 = 2; /*0x101e5fd2*/
v5 = (v6 & 0x7F) + (((v5 & 0x7F) + 1) << 7); /*0x101e5fda*/
}
v8 = v7 + 1; /*0x101e5fe8*/
if ( (v4 & 0xC0) == 0 ) /*0x101e5fec*/
{
sub_101E5750(a1, (_DWORD *)a2, a3: v4 & 0x3F, a4: *(unsigned __int8 *)(a2 + 6016), a5: v5); /*0x101e6003*/
result = v8 + a1[6]; /*0x101e600e*/
a1[6] = result; /*0x101e6011*/
return result; /*0x101e6015*/
}
result = v8 + a1[6]; /*0x101e5ff1*/
goto LABEL_19; /*0x101e5ff3*/
}
if ( v3[1] == -16 ) /*0x101e601a*/
result = (unsigned __int8)v3[2] + 3; /*0x101e6020*/
else
result = 2; /*0x101e6025*/
v10 = a1[6]; /*0x101e602a*/
a1[1] = 27; /*0x101e6030*/
a1[2] = 0; /*0x101e6037*/
a1[3] = 0; /*0x101e603a*/
a1[4] = 0; /*0x101e603d*/
a1[6] = result + v10; /*0x101e6040*/
return result; /*0x101e6010*/
}
