// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101723F0
// address: 0x101723f0
// end: 0x10172452
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101723F0@<eax>(unsigned int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
{
unsigned __int16 v3; // ax
unsigned __int16 v4; // dx
int v5; // esi
unsigned __int8 *v6; // eax
unsigned int v7; // edx
int v8; // esi
unsigned __int16 v9; // cx
int v10; // edi
unsigned __int8 *v11; // eax
int v12; // esi
unsigned int v13; // ecx
int result; // eax
unsigned __int8 *v15; // ecx
int v16; // ecx

if ( a1 == 0 || a2 == nullptr ) /*0x101723f6*/
return -2; /*0x101723f8*/
if ( a3 == 1 ) /*0x10172403*/
{
result = sub_100A3C80(a1: a2, a2: a1); /*0x1017242a*/
if ( result < 0 ) /*0x10172431*/
return result; /*0x10172431*/
result = sub_101721A0(a1: a2, a2: v16); /*0x10172437*/
if ( result < 0 ) /*0x1017243e*/
return result; /*0x1017243e*/
result = sub_1003BBE0(a1: a2); /*0x10172442*/
if ( result < 0 ) /*0x10172449*/
return result; /*0x10172449*/
v15 = a2; /*0x1017244b*/
goto LABEL_15; /*0x1017244b*/
}
if ( a3 != 2 ) /*0x10172406*/
return 0; /*0x1017240a*/
result = sub_100A3C80(a1: a2, a2: a1); /*0x1017240d*/
if ( result >= 0 ) /*0x10172414*/
{
result = sub_1003BBE0(a1: a2); /*0x10172418*/
if ( result >= 0 ) /*0x1017241f*/
{
v15 = a2; /*0x10172421*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x10172330*/
LOBYTE(v3) = v15[13]; /*0x1017233f*/
HIBYTE(v4) = v15[4]; /*0x10172352*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x10172355*/
v6 = &v15[v5 + 16]; /*0x10172357*/
LOBYTE(v4) = v15[5]; /*0x1017235b*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x1017236e*/
if ( v7 < 0xA ) /*0x10172374*/
{
return -20; /*0x101723cb*/
}
else
{
while ( 1 ) /*0x10172376*/
{
v8 = v6[2]; /*0x10172376*/
HIBYTE(v9) = *v6; /*0x1017237c*/
v10 = v6[6]; /*0x1017237e*/
v11 = v6 + 8; /*0x10172382*/
LOBYTE(v9) = *(v11 - 7); /*0x10172385*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x10172394*/
HIBYTE(v9) = *(v11 - 4); /*0x10172398*/
LOBYTE(v9) = *(v11 - 3); /*0x1017239b*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x101723aa*/
if ( v7 < v13 + 10 ) /*0x101723b1*/
return -19; /*0x101723da*/
if ( v12 == 1296911687 ) /*0x101723b9*/
break; /*0x101723b9*/
v7 += -8 - v13; /*0x101723c2*/
v6 = &v11[v13]; /*0x101723c4*/
if ( v7 < 0xA ) /*0x101723c9*/
return -20; /*0x101723c9*/
}
return sub_10172240(a1: v11, a2: v13); /*0x101723dc*/
}
}
}
return result; /*0x101723fd*/
}
