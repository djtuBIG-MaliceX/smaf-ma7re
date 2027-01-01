// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C320
// address: 0x1020c320
// end: 0x1020c42a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C320@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1078F108; /*0x1020c321*/
v3 = nullptr; /*0x1020c32e*/
result = 0; /*0x1020c330*/
if ( (unsigned __int8)byte_1078F108 < (unsigned __int8)byte_1078E46D ) /*0x1020c334*/
{
v7 = (unsigned __int8)byte_1078F108; /*0x1020c33c*/
while ( 1 ) /*0x1020c341*/
{
if ( v2 >= (unsigned __int8)byte_1078E46D ) /*0x1020c347*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1020c3b7*/
dword_1078F124 = v3[7]; /*0x1020c3bc*/
return result; /*0x1020c3bc*/
}
v3 = (int *)((char *)&unk_1078E478 + 32 * v2); /*0x1020c34f*/
if ( v3 != nullptr ) /*0x1020c355*/
break; /*0x1020c355*/
byte_1078F108 = ++v2; /*0x1020c359*/
LABEL_14:
if ( result != 0 ) /*0x1020c3b2*/
goto LABEL_15; /*0x1020c3b2*/
}
v5 = *v3; /*0x1020c361*/
if ( *v3 != 1 ) /*0x1020c367*/
{
switch ( v5 ) /*0x1020c36c*/
{
case 2: /*0x1020c36c*/
v6 = v3[2]; /*0x1020c36e*/
if ( dword_1078F11C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1020c380*/
dword_1078F11C += v6; /*0x1020c386*/
break;
case 0: /*0x1020c36c*/
result = sub_1020B770(a1, a2); /*0x1020c3cb*/
v2 = byte_1078F108; /*0x1020c3d0*/
goto LABEL_11; /*0x1020c3d9*/
case 3: /*0x1020c36c*/
result = sub_1020C030(a1, a2); /*0x1020c3e3*/
v2 = byte_1078F108; /*0x1020c3e8*/
goto LABEL_11; /*0x1020c3f1*/
case 4: /*0x1020c36c*/
result = sub_1020C0F0(a1, a2); /*0x1020c3fb*/
v2 = byte_1078F108; /*0x1020c400*/
goto LABEL_11; /*0x1020c409*/
case 5: /*0x1020c36c*/
result = sub_1020C1D0(a1, a2); /*0x1020c417*/
v2 = byte_1078F108; /*0x1020c41c*/
goto LABEL_11; /*0x1020c425*/
default:
break; /*0x1020c36c*/
}
}
byte_1078F108 = ++v2; /*0x1020c38e*/
result = 0; /*0x1020c394*/
LABEL_11:
if ( v7 == v2 ) /*0x1020c39f*/
byte_1078F108 = ++v2; /*0x1020c3a3*/
v7 = v2; /*0x1020c3ac*/
goto LABEL_14; /*0x1020c3ac*/
}
return result; /*0x1020c336*/
}
