// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3970
// address: 0x100e3970
// end: 0x100e3d96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3970(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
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

v14 = 0; /*0x100e3983*/
if ( byte_1077769C != -2 ) /*0x100e398a*/
return -1; /*0x100e399d*/
if ( a1 == 1 ) /*0x100e39a3*/
{
v5 = 0; /*0x100e39c3*/
}
else
{
if ( a1 != 13 ) /*0x100e39a8*/
return -2; /*0x100e39bb*/
v5 = 1; /*0x100e39bc*/
}
if ( a2 >= 2 ) /*0x100e39cc*/
return -2; /*0x100e39d3*/
v6 = 10 * v5; /*0x100e39eb*/
v7 = byte_107776B8[40 * v5 + a2]; /*0x100e39ee*/
if ( v7 == 0 ) /*0x100e39f7*/
return -1; /*0x100e39fb*/
switch ( a3 ) /*0x100e3a25*/
{
case 4: /*0x100e3a25*/
case 5: /*0x100e3a25*/
case 6: /*0x100e3a25*/
case 15: /*0x100e3a25*/
case 16: /*0x100e3a25*/
case 32: /*0x100e3a25*/
case 45: /*0x100e3a25*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x100e3a2e*/
{
LABEL_14:
v8 = dword_104305E0[2 * v5 + a2]; /*0x100e3a3a*/
switch ( a3 ) /*0x100e3a4e*/
{
case 0: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x100e3b0d*/
break; /*0x100e3b25*/
case 1: /*0x100e3a4e*/
v11 = *a4; /*0x100e3b85*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x100e3b8f*/
goto LABEL_28; /*0x100e3b8f*/
result = sub_100FD080(a1: v8, a2: 41, a3: v11, a4: 0); /*0x100e3b9a*/
break; /*0x100e3bb2*/
case 2: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x100e3bd4*/
break; /*0x100e3bec*/
case 4: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x100e3b30*/
if ( result == 0 ) /*0x100e3b3a*/
result = v14; /*0x100e3b40*/
break; /*0x100e3b54*/
case 5: /*0x100e3a4e*/
sub_100FD080(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x100e3a73*/
result = v14; /*0x100e3a78*/
break; /*0x100e3a8f*/
case 6: /*0x100e3a4e*/
result = v7; /*0x100e3a57*/
break; /*0x100e3a68*/
case 10: /*0x100e3a4e*/
v15 = *(_WORD *)a4; /*0x100e3a93*/
v16 = a4[2]; /*0x100e3a9b*/
v17 = a4[3]; /*0x100e3aa2*/
v9 = *((_DWORD *)a4 + 2); /*0x100e3aa9*/
v18 = *((_DWORD *)a4 + 1); /*0x100e3aac*/
v19 = v9; /*0x100e3aba*/
result = sub_100FD080(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x100e3abe*/
if ( result == 0 ) /*0x100e3ac8*/
result = v20; /*0x100e3ace*/
break; /*0x100e3ae2*/
case 11: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 11, a3: 0, (int)a4); /*0x100e3ae9*/
break; /*0x100e3b01*/
case 13: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x100e3bf9*/
break; /*0x100e3c11*/
case 14: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x100e3c74*/
break; /*0x100e3c8c*/
case 27: /*0x100e3a4e*/
v10 = *a4; /*0x100e3b55*/
result = sub_100FD080(a1: v8, a2: 52, a3: v10, a4: 0); /*0x100e3b5e*/
if ( result == 0 ) /*0x100e3b68*/
dword_107776B4[v6] = v10; /*0x100e3b6f*/
break; /*0x100e3b84*/
case 31: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x100e3c1d*/
break; /*0x100e3c35*/
case 32: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x100e3c40*/
if ( result == 0 ) /*0x100e3c4a*/
{
result = v14; /*0x100e3c4c*/
if ( v14 >= 0x10 ) /*0x100e3c53*/
goto LABEL_34; /*0x100e3c53*/
}
break; /*0x100e3c53*/
case 40: /*0x100e3a4e*/
v12 = *(_DWORD *)a4; /*0x100e3c8d*/
if ( *(_DWORD *)a4 == 0 ) /*0x100e3c91*/
goto LABEL_28; /*0x100e3c91*/
if ( v12 > 6 ) /*0x100e3c9a*/
goto LABEL_28; /*0x100e3c9a*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x100e3ca4*/
goto LABEL_28; /*0x100e3ca4*/
v13 = *((_DWORD *)a4 + 2); /*0x100e3caa*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x100e3cbd*/
goto LABEL_28; /*0x100e3cbd*/
dword_107776BC[v6] = v12; /*0x100e3cc3*/
dword_107776C0[v6] = *((_DWORD *)a4 + 1); /*0x100e3ccc*/
dword_107776C4[v6] = *((_DWORD *)a4 + 2); /*0x100e3cd6*/
result = 0; /*0x100e3cde*/
break; /*0x100e3ced*/
case 44: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 113, a3: 0, (int)a4); /*0x100e3cf4*/
break; /*0x100e3d0c*/
case 45: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 121, a3: 0, a4: 0); /*0x100e3d14*/
break; /*0x100e3d2c*/
case 47: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x100e3d39*/
break; /*0x100e3d51*/
case 50: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x100e3d5e*/
break; /*0x100e3d76*/
case 51: /*0x100e3a4e*/
result = sub_100FD080(a1: v8, a2: 105, a3: 0, (int)a4); /*0x100e3d7d*/
break; /*0x100e3d7d*/
default:
LABEL_34:
result = -1; /*0x100e3c55*/
break; /*0x100e3c55*/
}
}
else
{
LABEL_28:
result = -2; /*0x100e3bb3*/
}
break; /*0x100e3c55*/
}
return result; /*0x100e3991*/
}
