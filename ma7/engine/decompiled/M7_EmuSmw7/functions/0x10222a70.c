// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222A70
// address: 0x10222a70
// end: 0x10222e96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222A70(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
{
int result; // eax
int v5; // eax
int v6; // esi
unsigned __int8 v7; // bl
int v8; // eax
int v9; // ecx
int v10; // edi
unsigned __int8 v11; // cl
unsigned int v12; // edx
unsigned int v13; // eax
unsigned int v14; // [esp+0h] [ebp-18h] BYREF
__int16 v15; // [esp+4h] [ebp-14h] BYREF
unsigned __int8 v16; // [esp+6h] [ebp-12h]
unsigned __int8 v17; // [esp+7h] [ebp-11h]
int v18; // [esp+8h] [ebp-10h]
int v19; // [esp+Ch] [ebp-Ch]
int v20; // [esp+10h] [ebp-8h]

v14 = 0; /*0x10222a83*/
if ( byte_1078FF24 != -2 ) /*0x10222a8a*/
return -1; /*0x10222a9d*/
if ( a1 == 1 ) /*0x10222aa3*/
{
v5 = 0; /*0x10222ac3*/
}
else
{
if ( a1 != 13 ) /*0x10222aa8*/
return -2; /*0x10222abb*/
v5 = 1; /*0x10222abc*/
}
if ( a2 >= 2 ) /*0x10222acc*/
return -2; /*0x10222ad3*/
v6 = 10 * v5; /*0x10222aeb*/
v7 = byte_1078FF40[40 * v5 + a2]; /*0x10222aee*/
if ( v7 == 0 ) /*0x10222af7*/
return -1; /*0x10222afb*/
switch ( a3 ) /*0x10222b25*/
{
case 4: /*0x10222b25*/
case 5: /*0x10222b25*/
case 6: /*0x10222b25*/
case 15: /*0x10222b25*/
case 16: /*0x10222b25*/
case 32: /*0x10222b25*/
case 45: /*0x10222b25*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x10222b2e*/
{
LABEL_14:
v8 = dword_10697DA8[2 * v5 + a2]; /*0x10222b3a*/
switch ( a3 ) /*0x10222b4e*/
{
case 0: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x10222c0d*/
break; /*0x10222c25*/
case 1: /*0x10222b4e*/
v11 = *a4; /*0x10222c85*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x10222c8f*/
goto LABEL_28; /*0x10222c8f*/
result = sub_1023B630(a1: v8, a2: 41, a3: v11, a4: 0); /*0x10222c9a*/
break; /*0x10222cb2*/
case 2: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x10222cd4*/
break; /*0x10222cec*/
case 4: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x10222c30*/
if ( result == 0 ) /*0x10222c3a*/
result = v14; /*0x10222c40*/
break; /*0x10222c54*/
case 5: /*0x10222b4e*/
sub_1023B630(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x10222b73*/
result = v14; /*0x10222b78*/
break; /*0x10222b8f*/
case 6: /*0x10222b4e*/
result = v7; /*0x10222b57*/
break; /*0x10222b68*/
case 10: /*0x10222b4e*/
v15 = *(_WORD *)a4; /*0x10222b93*/
v16 = a4[2]; /*0x10222b9b*/
v17 = a4[3]; /*0x10222ba2*/
v9 = *((_DWORD *)a4 + 2); /*0x10222ba9*/
v18 = *((_DWORD *)a4 + 1); /*0x10222bac*/
v19 = v9; /*0x10222bba*/
result = sub_1023B630(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x10222bbe*/
if ( result == 0 ) /*0x10222bc8*/
result = v20; /*0x10222bce*/
break; /*0x10222be2*/
case 11: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 11, a3: 0, (int)a4); /*0x10222be9*/
break; /*0x10222c01*/
case 13: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x10222cf9*/
break; /*0x10222d11*/
case 14: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x10222d74*/
break; /*0x10222d8c*/
case 27: /*0x10222b4e*/
v10 = *a4; /*0x10222c55*/
result = sub_1023B630(a1: v8, a2: 52, a3: v10, a4: 0); /*0x10222c5e*/
if ( result == 0 ) /*0x10222c68*/
dword_1078FF3C[v6] = v10; /*0x10222c6f*/
break; /*0x10222c84*/
case 31: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x10222d1d*/
break; /*0x10222d35*/
case 32: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x10222d40*/
if ( result == 0 ) /*0x10222d4a*/
{
result = v14; /*0x10222d4c*/
if ( v14 >= 0x10 ) /*0x10222d53*/
goto LABEL_34; /*0x10222d53*/
}
break; /*0x10222d53*/
case 40: /*0x10222b4e*/
v12 = *(_DWORD *)a4; /*0x10222d8d*/
if ( *(_DWORD *)a4 == 0 ) /*0x10222d91*/
goto LABEL_28; /*0x10222d91*/
if ( v12 > 6 ) /*0x10222d9a*/
goto LABEL_28; /*0x10222d9a*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x10222da4*/
goto LABEL_28; /*0x10222da4*/
v13 = *((_DWORD *)a4 + 2); /*0x10222daa*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x10222dbd*/
goto LABEL_28; /*0x10222dbd*/
dword_1078FF44[v6] = v12; /*0x10222dc3*/
dword_1078FF48[v6] = *((_DWORD *)a4 + 1); /*0x10222dcc*/
dword_1078FF4C[v6] = *((_DWORD *)a4 + 2); /*0x10222dd6*/
result = 0; /*0x10222dde*/
break; /*0x10222ded*/
case 44: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 113, a3: 0, (int)a4); /*0x10222df4*/
break; /*0x10222e0c*/
case 45: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 121, a3: 0, a4: 0); /*0x10222e14*/
break; /*0x10222e2c*/
case 47: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x10222e39*/
break; /*0x10222e51*/
case 50: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x10222e5e*/
break; /*0x10222e76*/
case 51: /*0x10222b4e*/
result = sub_1023B630(a1: v8, a2: 105, a3: 0, (int)a4); /*0x10222e7d*/
break; /*0x10222e7d*/
default:
LABEL_34:
result = -1; /*0x10222d55*/
break; /*0x10222d55*/
}
}
else
{
LABEL_28:
result = -2; /*0x10222cb3*/
}
break; /*0x10222d55*/
}
return result; /*0x10222a91*/
}
