// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193150
// address: 0x10193150
// end: 0x1019325a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10193150@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_10785774; /*0x10193151*/
v3 = nullptr; /*0x1019315e*/
result = 0; /*0x10193160*/
if ( (unsigned __int8)byte_10785774 < (unsigned __int8)byte_10784C64 ) /*0x10193164*/
{
v7 = (unsigned __int8)byte_10785774; /*0x1019316c*/
while ( 1 ) /*0x10193171*/
{
if ( v2 >= (unsigned __int8)byte_10784C64 ) /*0x10193177*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x101931e7*/
dword_1078578C = v3[6]; /*0x101931ec*/
return result; /*0x101931ec*/
}
v3 = (int *)((char *)&unk_10784C6C + 28 * v2); /*0x1019317f*/
if ( v3 != nullptr ) /*0x10193185*/
break; /*0x10193185*/
byte_10785774 = ++v2; /*0x10193189*/
LABEL_14:
if ( result != 0 ) /*0x101931e2*/
goto LABEL_15; /*0x101931e2*/
}
v5 = *v3; /*0x10193191*/
if ( *v3 != 1 ) /*0x10193197*/
{
switch ( v5 ) /*0x1019319c*/
{
case 2: /*0x1019319c*/
v6 = v3[2]; /*0x1019319e*/
if ( dword_10785784 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x101931b0*/
dword_10785784 += v6; /*0x101931b6*/
break;
case 0: /*0x1019319c*/
result = sub_101928C0(a1, a2); /*0x101931fb*/
v2 = byte_10785774; /*0x10193200*/
goto LABEL_11; /*0x10193209*/
case 3: /*0x1019319c*/
result = sub_10192E50(a1, a2); /*0x10193213*/
v2 = byte_10785774; /*0x10193218*/
goto LABEL_11; /*0x10193221*/
case 4: /*0x1019319c*/
result = sub_10192F10(a1, a2); /*0x1019322b*/
v2 = byte_10785774; /*0x10193230*/
goto LABEL_11; /*0x10193239*/
case 5: /*0x1019319c*/
result = sub_10192FF0(a1, a2); /*0x10193247*/
v2 = byte_10785774; /*0x1019324c*/
goto LABEL_11; /*0x10193255*/
default:
break; /*0x1019319c*/
}
}
byte_10785774 = ++v2; /*0x101931be*/
result = 0; /*0x101931c4*/
LABEL_11:
if ( v7 == v2 ) /*0x101931cf*/
byte_10785774 = ++v2; /*0x101931d3*/
v7 = v2; /*0x101931dc*/
goto LABEL_14; /*0x101931dc*/
}
return result; /*0x10193166*/
}
