// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031720
// address: 0x10031720
// end: 0x1003179c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031720@<eax>(_DWORD *a1@<eax>, int *a2@<edx>, int a3)
{
int v3; // esi
char v4; // dl
_BYTE *v5; // ebx
unsigned int v7; // eax
int result; // eax
int v9; // edi
char v10; // bl
_DWORD *v11; // ecx

v5 = (_BYTE *)*a2; /*0x10031721*/
v7 = a2[1]; /*0x1003172b*/
if ( *(_BYTE *)(*a2 + v7 - 1) != 0xF7 ) /*0x10031733*/
return -1; /*0x1003173b*/
v9 = 1; /*0x1003173d*/
if ( v7 - 1 > 1 ) /*0x10031747*/
{
while ( (char)v5[v9] >= 0 ) /*0x10031754*/
{
if ( ++v9 >= v7 - 1 ) /*0x10031759*/
goto LABEL_6; /*0x10031759*/
}
return -1; /*0x10031754*/
}
LABEL_6:
if ( v5[2] != 121 || v5[4] != 127 || v7 < 8 ) /*0x1003176a*/
return -1; /*0x1003179b*/
v10 = v5[3]; /*0x1003176c*/
if ( v10 != 6 ) /*0x10031772*/
{
if ( v10 == 8 ) /*0x10031784*/
return sub_100315E0(a1: a2, a2: a3, a3, a4: a1); /*0x10031793*/
return -1; /*0x10031784*/
}
v11 = a1; /*0x10031775*/
v3 = *a2; /*0x10031541*/
switch ( *(_BYTE *)(v3 + 5) ) /*0x10031557*/
{
case 0: /*0x10031557*/
result = sub_100312F0(a1: v11, a2, a3: *(_DWORD *)(a3 + 4)); /*0x1003155f*/
break; /*0x10031569*/
case 1: /*0x10031557*/
case 3: /*0x10031557*/
result = 0; /*0x10031594*/
if ( v11 != nullptr ) /*0x10031598*/
{
*v11 = 27; /*0x1003159b*/
v11[1] = 0; /*0x100315a1*/
v11[2] = 0; /*0x100315a4*/
v11[3] = 0; /*0x100315a7*/
v11[4] = 0; /*0x100315aa*/
}
break; /*0x100315ae*/
case 0x10: /*0x10031557*/
result = -1; /*0x1003156d*/
if ( a2[1] == 8 ) /*0x10031573*/
{
v4 = *(_BYTE *)(v3 + 6); /*0x10031577*/
*v11 = 37; /*0x1003157b*/
v11[3] = v4 & 0xF; /*0x10031587*/
v11[1] = 0; /*0x1003158a*/
v11[2] = 0; /*0x1003158d*/
v11[4] = 0; /*0x10031590*/
result = 0; /*0x10031585*/
}
break; /*0x10031593*/
default:
result = -1; /*0x100315af*/
break; /*0x100315af*/
}
return result; /*0x10031735*/
}
