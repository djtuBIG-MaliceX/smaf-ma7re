// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003CC50
// address: 0x1003cc50
// end: 0x1003cd3e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003CC50@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
unsigned int v3; // edx
int v5; // eax
int v6; // edi
int v7; // ebx
int v8; // eax
int v9; // eax
unsigned int v10; // eax
int v11; // eax
int v12; // edi
int v13; // eax
__int64 v14; // rax
int v15; // [esp+4h] [ebp-4h]

v3 = a1[7]; /*0x1003cc54*/
if ( v3 < a1[8] ) /*0x1003cc5a*/
{
v5 = a1[5]; /*0x1003cc78*/
v6 = a1[12]; /*0x1003cc7d*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x1003cc80*/
v8 = v5 + 1; /*0x1003cc84*/
v15 = v8; /*0x1003cc87*/
if ( (v7 & 0x80u) != 0 ) /*0x1003cc8b*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x1003cc98*/
v15 = v8 + 1; /*0x1003cc9b*/
}
v9 = a1[6]; /*0x1003cc9f*/
if ( v9 != 0 ) /*0x1003cca4*/
{
v7 = v9 & 0x7FFFFFFF; /*0x1003ccab*/
a1[6] = 0; /*0x1003ccad*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x1003cccd*/
if ( a2 != nullptr ) /*0x1003ccd3*/
{
*a2 = 27; /*0x1003ccd5*/
a2[1] = v10; /*0x1003ccdb*/
a2[2] = 0; /*0x1003ccde*/
a2[3] = 0; /*0x1003cce1*/
a2[4] = 0; /*0x1003cce4*/
}
v11 = a1[12]; /*0x1003ccee*/
v12 = v7 + a1[7]; /*0x1003ccf1*/
a1[5] = v15; /*0x1003ccf3*/
a1[7] = v12; /*0x1003ccf6*/
v13 = *(unsigned __int8 *)(v15 + v11); /*0x1003ccf9*/
a1[5] = v15 + 1; /*0x1003cd00*/
if ( v13 != 0 ) /*0x1003cd09*/
{
if ( v13 == 255 ) /*0x1003cd10*/
{
sub_1003CBE0(a1: a2, a2: a1); /*0x1003cd24*/
return 1; /*0x1003cd29*/
}
else
{
return sub_101E2C90(); /*0x1003cd14*/
}
}
else
{
LODWORD(v14) = a1; /*0x1003cd30*/
HIDWORD(v14) = v15 + 1; /*0x1003ccfd*/
sub_1003C920(a1: v14, a2); /*0x1003cd32*/
return 1; /*0x1003cd37*/
}
}
else
{
a2[1] = 0; /*0x1003cc5e*/
a2[2] = 0; /*0x1003cc61*/
a2[3] = 0; /*0x1003cc64*/
a2[4] = 0; /*0x1003cc67*/
*a2 = 18; /*0x1003cc6a*/
return 1; /*0x1003cc70*/
}
}
