// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3F90
// address: 0x100a3f90
// end: 0x100a3ff2
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __usercall sub_100A3F90@<eax>(unsigned int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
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
signed int result; // eax
unsigned __int8 *v15; // ecx
int v16; // ecx

if ( a1 == 0 || a2 == nullptr ) /*0x100a3f96*/
return -2; /*0x100a3f98*/
if ( a3 == 1 ) /*0x100a3fa3*/
{
result = sub_100A3C80(a1: a2, a2: a1); /*0x100a3fca*/
if ( result < 0 ) /*0x100a3fd1*/
return result; /*0x100a3fd1*/
result = sub_100A3CE0(a1: a2, a2: v16); /*0x100a3fd7*/
if ( result < 0 ) /*0x100a3fde*/
return result; /*0x100a3fde*/
result = sub_1003BBE0(a1: a2); /*0x100a3fe2*/
if ( result < 0 ) /*0x100a3fe9*/
return result; /*0x100a3fe9*/
v15 = a2; /*0x100a3feb*/
goto LABEL_15; /*0x100a3feb*/
}
if ( a3 != 2 ) /*0x100a3fa6*/
return 0; /*0x100a3faa*/
result = sub_100A3C80(a1: a2, a2: a1); /*0x100a3fad*/
if ( result >= 0 ) /*0x100a3fb4*/
{
result = sub_1003BBE0(a1: a2); /*0x100a3fb8*/
if ( result >= 0 ) /*0x100a3fbf*/
{
v15 = a2; /*0x100a3fc1*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x100a3ed0*/
LOBYTE(v3) = v15[13]; /*0x100a3edf*/
HIBYTE(v4) = v15[4]; /*0x100a3ef2*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x100a3ef5*/
v6 = &v15[v5 + 16]; /*0x100a3ef7*/
LOBYTE(v4) = v15[5]; /*0x100a3efb*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x100a3f0e*/
if ( v7 < 0xA ) /*0x100a3f14*/
{
return -20; /*0x100a3f6b*/
}
else
{
while ( 1 ) /*0x100a3f16*/
{
v8 = v6[2]; /*0x100a3f16*/
HIBYTE(v9) = *v6; /*0x100a3f1c*/
v10 = v6[6]; /*0x100a3f1e*/
v11 = v6 + 8; /*0x100a3f22*/
LOBYTE(v9) = *(v11 - 7); /*0x100a3f25*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x100a3f34*/
HIBYTE(v9) = *(v11 - 4); /*0x100a3f38*/
LOBYTE(v9) = *(v11 - 3); /*0x100a3f3b*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x100a3f4a*/
if ( v7 < v13 + 10 ) /*0x100a3f51*/
return -19; /*0x100a3f7a*/
if ( v12 == 1296911687 ) /*0x100a3f59*/
break; /*0x100a3f59*/
v7 += -8 - v13; /*0x100a3f62*/
v6 = &v11[v13]; /*0x100a3f64*/
if ( v7 < 0xA ) /*0x100a3f69*/
return -20; /*0x100a3f69*/
}
return sub_100A3DE0(a1: v11, a2: v13); /*0x100a3f7c*/
}
}
}
return result; /*0x100a3f9d*/
}
