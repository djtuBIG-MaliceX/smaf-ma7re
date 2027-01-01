// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203940
// address: 0x10203940
// end: 0x10203a4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10203940@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1078DA4C; /*0x10203941*/
v3 = nullptr; /*0x1020394e*/
result = 0; /*0x10203950*/
if ( (unsigned __int8)byte_1078DA4C < (unsigned __int8)byte_1078CF3C ) /*0x10203954*/
{
v7 = (unsigned __int8)byte_1078DA4C; /*0x1020395c*/
while ( 1 ) /*0x10203961*/
{
if ( v2 >= (unsigned __int8)byte_1078CF3C ) /*0x10203967*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x102039d7*/
dword_1078DA64 = v3[6]; /*0x102039dc*/
return result; /*0x102039dc*/
}
v3 = (int *)((char *)&unk_1078CF44 + 28 * v2); /*0x1020396f*/
if ( v3 != nullptr ) /*0x10203975*/
break; /*0x10203975*/
byte_1078DA4C = ++v2; /*0x10203979*/
LABEL_14:
if ( result != 0 ) /*0x102039d2*/
goto LABEL_15; /*0x102039d2*/
}
v5 = *v3; /*0x10203981*/
if ( *v3 != 1 ) /*0x10203987*/
{
switch ( v5 ) /*0x1020398c*/
{
case 2: /*0x1020398c*/
v6 = v3[2]; /*0x1020398e*/
if ( dword_1078DA5C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x102039a0*/
dword_1078DA5C += v6; /*0x102039a6*/
break;
case 0: /*0x1020398c*/
result = sub_102030B0(a1, a2); /*0x102039eb*/
v2 = byte_1078DA4C; /*0x102039f0*/
goto LABEL_11; /*0x102039f9*/
case 3: /*0x1020398c*/
result = sub_10203640(a1, a2); /*0x10203a03*/
v2 = byte_1078DA4C; /*0x10203a08*/
goto LABEL_11; /*0x10203a11*/
case 4: /*0x1020398c*/
result = sub_10203700(a1, a2); /*0x10203a1b*/
v2 = byte_1078DA4C; /*0x10203a20*/
goto LABEL_11; /*0x10203a29*/
case 5: /*0x1020398c*/
result = sub_102037E0(a1, a2); /*0x10203a37*/
v2 = byte_1078DA4C; /*0x10203a3c*/
goto LABEL_11; /*0x10203a45*/
default:
break; /*0x1020398c*/
}
}
byte_1078DA4C = ++v2; /*0x102039ae*/
result = 0; /*0x102039b4*/
LABEL_11:
if ( v7 == v2 ) /*0x102039bf*/
byte_1078DA4C = ++v2; /*0x102039c3*/
v7 = v2; /*0x102039cc*/
goto LABEL_14; /*0x102039cc*/
}
return result; /*0x10203956*/
}
