// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A550
// address: 0x1004a550
// end: 0x1004a791
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004A550(int a1, unsigned int a2)
{
int v2; // ebx
unsigned int v4; // ebp
unsigned int v5; // edx
unsigned int v6; // edi
int v7; // eax
bool v8; // cc
bool v9; // cc
unsigned int v10; // ecx
unsigned __int8 *v11; // esi
unsigned int v12; // ecx
unsigned __int8 *v13; // esi
char v14; // cl
int v15; // eax
int v16; // [esp+8h] [ebp-10Ch]
_BYTE v17[132]; // [esp+Ch] [ebp-108h] BYREF
_BYTE v18[132]; // [esp+90h] [ebp-84h] BYREF

v2 = a1; /*0x1004a557*/
if ( a2 < 4 ) /*0x1004a569*/
return -16; /*0x1004a578*/
memset(v18, 255, 129); /*0x1004a58a*/
memset(v17, 255, 129); /*0x1004a599*/
v4 = 0; /*0x1004a59b*/
v5 = 0; /*0x1004a59e*/
v6 = 0; /*0x1004a5a0*/
v16 = 0; /*0x1004a5a4*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x1004a5b0*/
if ( (v7 & 0x80u) != 0 && *(unsigned __int8 *)(v6 + v2) != 254 ) /*0x1004a5c3*/
return -16; /*0x1004a5c3*/
switch ( *(_BYTE *)(v6 + v2) ) /*0x1004a5d4*/
{
case 0xF7: /*0x1004a5d4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x1004a6b6*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x1004a6b6*/
}
goto LABEL_47; /*0x1004a6b6*/
case 0xF8: /*0x1004a5d4*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x1004a632*/
goto LABEL_46; /*0x1004a635*/
case 0xF9: /*0x1004a5d4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x1004a641*/
return -16; /*0x1004a641*/
v10 = 0; /*0x1004a643*/
v11 = v18; /*0x1004a647*/
if ( v5 == 0 ) /*0x1004a64e*/
return -16; /*0x1004a64e*/
break; /*0x1004a64e*/
case 0xFA: /*0x1004a5d4*/
if ( v4 == 0 ) /*0x1004a714*/
return -16; /*0x1004a714*/
v14 = v17[v4 - 1]; /*0x1004a71a*/
if ( v14 == -1 || v14 != v7 ) /*0x1004a72c*/
return -16; /*0x1004a72c*/
v17[--v4] = -1; /*0x1004a733*/
goto LABEL_47; /*0x1004a738*/
case 0xFB: /*0x1004a5d4*/
if ( v17[v4] != 0xFF ) /*0x1004a6c6*/
return -16; /*0x1004a6c6*/
v17[v4++] = v7; /*0x1004a6cc*/
if ( v4 > 0x80 ) /*0x1004a6d7*/
return -16; /*0x1004a6d7*/
v12 = 0; /*0x1004a6dd*/
v13 = v18; /*0x1004a6e1*/
if ( v5 != 0 ) /*0x1004a6e8*/
{
do /*0x1004a6ff*/
{
if ( *v13 == v7 ) /*0x1004a6f5*/
return -16; /*0x1004a6f5*/
++v12; /*0x1004a6fb*/
++v13; /*0x1004a6fc*/
}
while ( v12 < v5 ); /*0x1004a6ff*/
v2 = a1; /*0x1004a701*/
}
v18[v5++] = v7; /*0x1004a708*/
goto LABEL_47; /*0x1004a710*/
case 0xFC: /*0x1004a5d4*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x1004a623*/
return -16; /*0x1004a623*/
v16 = 1; /*0x1004a625*/
goto LABEL_47; /*0x1004a629*/
case 0xFD: /*0x1004a5d4*/
if ( v6 != 2 ) /*0x1004a5fb*/
return -16; /*0x1004a5fb*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x1004a5fd*/
goto LABEL_44; /*0x1004a600*/
case 0xFE: /*0x1004a5d4*/
if ( v6 != 0 || v7 != 1 ) /*0x1004a5e2*/
return -16; /*0x1004a5e2*/
goto LABEL_47; /*0x1004a5e2*/
case 0xFF: /*0x1004a5d4*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x1004a745*/
return -16; /*0x1004a745*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x1004a74b*/
LABEL_44:
if ( !v8 ) /*0x1004a74e*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x1004a754*/
LABEL_46:
if ( v9 ) /*0x1004a757*/
goto LABEL_47; /*0x1004a757*/
}
return -16; /*0x1004a757*/
}
do /*0x1004a65b*/
{
if ( *v11 == v7 ) /*0x1004a655*/
{
if ( sub_101813B0(a1: v17) == -1 ) /*0x1004a67b*/
return -16; /*0x1004a67b*/
v2 = a1; /*0x1004a681*/
LABEL_47:
v6 += 2; /*0x1004a75d*/
if ( v6 >= a2 ) /*0x1004a769*/
{
v15 = 0; /*0x1004a76f*/
while ( v17[v15] == 0xFF ) /*0x1004a776*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x1004a782*/
return 0; /*0x1004a787*/
}
return -16; /*0x1004a5f7*/
}
goto LABEL_4; /*0x1004a769*/
}
++v10; /*0x1004a657*/
++v11; /*0x1004a658*/
}
while ( v10 < v5 ); /*0x1004a65b*/
return -16; /*0x1004a56b*/
}
