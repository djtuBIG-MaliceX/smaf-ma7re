// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F99A0
// address: 0x101f99a0
// end: 0x101fa281
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F99A0(int a1, int a2, int a3, _BYTE *a4)
{
int v4; // esi
int result; // eax
int v6; // edx
int v7; // ecx
char v8; // dl
int v9; // ecx
int v10; // eax
int v11; // ecx
int v12; // ebx
int v13; // eax
int i; // ebx
int v15; // ebx
int v16; // eax
int v17; // ecx
int v18; // eax
int v19; // edx
int v20; // eax
int v21; // ebx
int j; // ebx
int v23; // ebx
unsigned int v24; // esi
int v25; // ebx
signed int k; // esi
_BYTE v27[4]; // [esp+10h] [ebp-4h] BYREF
char v28; // [esp+18h] [ebp+4h]

v4 = 0; /*0x101f99ac*/
v27[0] = -1; /*0x101f99b1*/
v27[1] = -1; /*0x101f99b5*/
if ( a1 == 0 ) /*0x101f99b9*/
{
if ( sub_100686D0(a1: dword_10A6A0C0) && a2 != 131424 ) /*0x101f9cf8*/
return -1; /*0x101f9cf8*/
if ( a4 == nullptr ) /*0x101f9d04*/
return -2; /*0x101fa276*/
switch ( a2 ) /*0x101f9d1f*/
{
case 131358: /*0x101f9d1f*/
v8 = byte_10A74F65; /*0x101f9d2a*/
HIWORD(v9) = 0; /*0x101f9d30*/
v28 = byte_10A74F65; /*0x101f9d3b*/
if ( (a3 & 3) != 3 ) /*0x101f9d42*/
goto LABEL_59; /*0x101f9d42*/
v10 = 0; /*0x101f9d48*/
while ( 1 ) /*0x101f9d3f*/
{
LOBYTE(v9) = a4[1]; /*0x101f9d3f*/
BYTE1(v9) = *a4; /*0x101f9d32*/
if ( v9 == dword_1078CE30[v10] ) /*0x101f9d57*/
break; /*0x101f9d57*/
if ( ++v10 >= 18 ) /*0x101f9d5d*/
goto LABEL_55; /*0x101f9d5d*/
}
if ( v10 == 0 ) /*0x101f9d65*/
{
byte_10A74F48 = -1; /*0x101f9d67*/
dword_10A74F40 = 0; /*0x101f9d6d*/
goto LABEL_56; /*0x101f9d73*/
}
if ( v10 == 1 ) /*0x101f9d78*/
{
byte_10A74F48 = -2; /*0x101f9d7a*/
dword_10A74F40 = 0; /*0x101f9d81*/
goto LABEL_56; /*0x101f9d87*/
}
if ( v10 >= 13 ) /*0x101f9d8c*/
{
byte_10A74F48 = 1; /*0x101f9d9a*/
v11 = v10 - 13; /*0x101f9da1*/
}
else
{
byte_10A74F48 = 0; /*0x101f9d8e*/
v11 = v10 - 1; /*0x101f9d95*/
}
dword_10A74F40 = v11; /*0x101f9da4*/
LABEL_55:
if ( v10 == 18 ) /*0x101f9dad*/
return -2; /*0x101f9dad*/
LABEL_56:
if ( byte_10A74F65 == 0 ) /*0x101f9db5*/
{
v4 = sub_1020DAE0(a1: 11, a2: 253); /*0x101f9dc3*/
if ( v4 < 0 ) /*0x101f9dca*/
return v4; /*0x101f9dca*/
v8 = v28; /*0x101f9dd0*/
}
LABEL_59:
if ( a3 < 0 ) /*0x101f9dd6*/
{
if ( v8 == 0 ) /*0x101f9dda*/
sub_1020DAE0(a1: 11, a2: 253); /*0x101f9de3*/
dword_10A75286 = 4194431; /*0x101f9def*/
sub_1020DAE0(a1: 5, a2: 0); /*0x101f9e01*/
goto LABEL_150; /*0x101f9e12*/
}
v12 = 2; /*0x101f9e22*/
while ( 1 ) /*0x101f9e27*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x101f9e32*/
{
word_10A75222[v12] = (unsigned __int8)a4[v12]; /*0x101f9e3b*/
if ( v8 == 0 ) /*0x101f9e43*/
{
v13 = sub_1020DAE0(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x101f9e4f*/
v8 = v28; /*0x101f9e54*/
v4 = v13; /*0x101f9e5b*/
}
if ( v4 < 0 ) /*0x101f9e5f*/
return v4; /*0x101f9efc*/
}
if ( ++v12 >= 12 ) /*0x101f9e69*/
{
for ( i = 12; i < 14; ++i ) /*0x101f9e6b*/
{
if ( ((1 << i) & a3) != 0 ) /*0x101f9e7b*/
{
word_10A7526E[i] = (unsigned __int8)a4[i]; /*0x101f9e84*/
if ( v8 == 0 ) /*0x101f9e8c*/
{
sub_1020DAE0(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x101f9e98*/
v8 = v28; /*0x101f9e9d*/
}
}
}
v15 = 16; /*0x101f9eaa*/
while ( 1 ) /*0x101f9eb0*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x101f9ebb*/
{
word_10A7521A[v15] = (unsigned __int8)a4[v15]; /*0x101f9ec4*/
if ( v8 == 0 ) /*0x101f9ecc*/
{
v16 = sub_1020DAE0(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x101f9ed8*/
v8 = v28; /*0x101f9edd*/
v4 = v16; /*0x101f9ee4*/
}
if ( v4 < 0 ) /*0x101f9ee8*/
return v4; /*0x101f9ee8*/
}
if ( ++v15 >= 22 ) /*0x101f9eee*/
goto LABEL_150; /*0x101f9eee*/
}
}
}
case 131390: /*0x101f9d1f*/
HIWORD(v17) = 0; /*0x101f9f01*/
BYTE1(v17) = *a4; /*0x101f9f03*/
LOBYTE(v17) = a4[1]; /*0x101f9f0d*/
if ( (a3 & 3) != 3 ) /*0x101f9f10*/
goto LABEL_94; /*0x101f9f10*/
v18 = 0; /*0x101f9f12*/
while ( v17 != dword_1078CE78[v18] ) /*0x101f9f1b*/
{
if ( ++v18 >= 38 ) /*0x101f9f21*/
goto LABEL_114; /*0x101f9f21*/
}
if ( v18 != 0 ) /*0x101f9f2a*/
{
if ( v18 != 1 ) /*0x101f9fe3*/
{
if ( v18 >= 16 ) /*0x101f9ff4*/
{
if ( v18 >= 21 ) /*0x101fa005*/
{
if ( v18 >= 23 ) /*0x101fa016*/
{
if ( v18 >= 28 ) /*0x101fa027*/
{
if ( v18 >= 31 ) /*0x101fa038*/
{
if ( v18 >= 34 ) /*0x101fa049*/
{
if ( v18 >= 36 ) /*0x101fa05a*/
{
byte_10A74F49 = 7; /*0x101fa068*/
v19 = v18 - 36; /*0x101fa06f*/
}
else
{
byte_10A74F49 = 6; /*0x101fa05c*/
v19 = v18 - 34; /*0x101fa063*/
}
}
else
{
byte_10A74F49 = 5; /*0x101fa04b*/
v19 = v18 - 31; /*0x101fa052*/
}
}
else
{
byte_10A74F49 = 4; /*0x101fa03a*/
v19 = v18 - 28; /*0x101fa041*/
}
}
else
{
byte_10A74F49 = 3; /*0x101fa029*/
v19 = v18 - 23; /*0x101fa030*/
}
}
else
{
byte_10A74F49 = 2; /*0x101fa018*/
v19 = v18 - 21; /*0x101fa01f*/
}
}
else
{
byte_10A74F49 = 1; /*0x101fa007*/
v19 = v18 - 16; /*0x101fa00e*/
}
}
else
{
byte_10A74F49 = 0; /*0x101f9ff6*/
v19 = v18 - 1; /*0x101f9ffd*/
}
dword_10A74F4C = v19; /*0x101fa072*/
LABEL_114:
if ( v18 == 38 ) /*0x101fa07b*/
{
v20 = 0; /*0x101fa081*/
while ( v17 != dword_1078CF10[v20] ) /*0x101fa08a*/
{
if ( ++v20 >= 2 ) /*0x101fa090*/
goto LABEL_118; /*0x101fa090*/
}
if ( v20 == 0 ) /*0x101fa0a9*/
{
byte_10A74F49 = -1; /*0x101fa0ab*/
dword_10A74F4C = 0; /*0x101fa0b1*/
byte_10A74F65 = 1; /*0x101fa0b7*/
goto LABEL_92; /*0x101fa0be*/
}
if ( v20 == 1 ) /*0x101fa0c6*/
{
byte_10A74F49 = 8; /*0x101fa0c8*/
dword_10A74F4C = 1; /*0x101fa0cf*/
byte_10A74F65 = 1; /*0x101fa0d4*/
goto LABEL_92; /*0x101fa0d9*/
}
LABEL_118:
if ( v20 == 2 ) /*0x101fa095*/
return -2; /*0x101fa095*/
byte_10A74F65 = 1; /*0x101fa09b*/
LABEL_92:
result = sub_1020DAE0(a1: 2, a2: 253); /*0x101f9f63*/
if ( result >= 0 ) /*0x101f9f74*/
{
sub_1020DAE0(a1: 5, a2: 16); /*0x101f9f7e*/
LABEL_94:
if ( a3 >= 0 ) /*0x101f9f88*/
{
v21 = 2; /*0x101fa0de*/
while ( 1 ) /*0x101fa0e3*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x101fa0ee*/
{
word_10A75242[v21] = (unsigned __int8)a4[v21]; /*0x101fa0fc*/
result = sub_1020DAE0(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x101fa107*/
if ( result < 0 ) /*0x101fa111*/
break; /*0x101fa111*/
}
if ( ++v21 >= 12 ) /*0x101fa11b*/
{
for ( j = 12; j < 15; ++j ) /*0x101fa11d*/
{
if ( ((1 << j) & a3) != 0 ) /*0x101fa12d*/
{
word_10A75272[j] = (unsigned __int8)a4[j]; /*0x101fa13b*/
sub_1020DAE0(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x101fa146*/
}
}
v23 = 16; /*0x101fa154*/
while ( 1 ) /*0x101fa160*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x101fa16b*/
{
word_10A7523A[v23] = (unsigned __int8)a4[v23]; /*0x101fa179*/
result = sub_1020DAE0(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x101fa184*/
if ( result < 0 ) /*0x101fa18e*/
return result; /*0x101fa18e*/
}
if ( ++v23 >= 22 ) /*0x101fa198*/
goto LABEL_150; /*0x101fa198*/
}
}
}
}
else
{
sub_1020DAE0(a1: 2, a2: 249); /*0x101f9f95*/
dword_10A7528A = 4194431; /*0x101f9f9e*/
LOWORD(dword_10A7528E) = 0; /*0x101f9fb0*/
sub_1020DAE0(a1: 5, a2: 2); /*0x101f9fb7*/
sub_1020DAE0(a1: 5, a2: 4); /*0x101f9fc0*/
sub_101CD4C0(a1: 0, a2: (int)v27, a3: 2u); /*0x101f9fd0*/
return 0; /*0x101f9fdb*/
}
}
return result; /*0x101f9fdf*/
}
LABEL_90:
if ( byte_10A74F65 == 1 ) /*0x101f9f43*/
{
sub_1020DAE0(a1: 11, a2: 252); /*0x101f9f4c*/
sub_1020DAE0(a1: 5, a2: 0); /*0x101f9f54*/
byte_10A74F65 = 0; /*0x101f9f5c*/
}
goto LABEL_92; /*0x101f9f5c*/
}
byte_10A74F49 = -2; /*0x101f9fe5*/
}
else
{
byte_10A74F49 = -1; /*0x101f9f30*/
}
dword_10A74F4C = 0; /*0x101f9f36*/
goto LABEL_90; /*0x101f9f36*/
case 131424: /*0x101f9d1f*/
byte_10A74F50 = 0; /*0x101fa1e3*/
dword_10A74F54 = 0; /*0x101fa1ea*/
if ( (unsigned int)dword_10A6B2D8 < 0x20 || (unsigned int)dword_10A6B2D8 > 0x22 ) /*0x101fa1f5*/
{
v24 = a3; /*0x101fa207*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x101fa1fb*/
a4[10] = 0; /*0x101fa201*/
}
v25 = 2; /*0x101fa20b*/
while ( 1 ) /*0x101fa210*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x101fa21b*/
{
word_10A75262[v25] = (unsigned __int8)a4[v25]; /*0x101fa229*/
result = sub_1020DAE0(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x101fa234*/
if ( result < 0 ) /*0x101fa23e*/
break; /*0x101fa23e*/
}
if ( ++v25 >= 11 ) /*0x101fa244*/
{
if ( (v24 & 0x300) != 0 ) /*0x101fa24c*/
{
for ( k = 0; k < 4; ++k ) /*0x101fa24e*/
sub_101F9410(a1: k); /*0x101fa252*/
}
LABEL_150:
sub_101CD4C0(a1: 0, a2: (int)v27, a3: 2u); /*0x101fa25d*/
return 0; /*0x101fa275*/
}
}
return result; /*0x101fa23e*/
case 131456: /*0x101f9d1f*/
if ( (unsigned int)a3 > 5 ) /*0x101fa1bb*/
return -2; /*0x101fa1bb*/
word_10A74F58 = a3; /*0x101fa1c5*/
sub_1020DAE0(a1: 5, a2: 5); /*0x101fa1cb*/
return 0; /*0x101fa1da*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x101f99c0*/
return -2; /*0x101f99c0*/
if ( sub_100686D0(a1: dword_10A6A0C0) && a2 != 131424 ) /*0x101f99e2*/
return -1; /*0x101f99ec*/
if ( a4 == nullptr ) /*0x101f99f3*/
return -2; /*0x101f99f3*/
switch ( a2 ) /*0x101f99ff*/
{
case 131358: /*0x101f99ff*/
if ( byte_10A74F48 == -2 ) /*0x101f9c00*/
{
LOWORD(v7) = 1; /*0x101f9c02*/
}
else if ( byte_10A74F48 != 0 ) /*0x101f9c0b*/
{
v7 = dword_1078CE64[dword_10A74F40]; /*0x101f9c22*/
}
else
{
v7 = dword_1078CE34[dword_10A74F40]; /*0x101f9c13*/
}
a4[1] = v7; /*0x101f9c29*/
*a4 = BYTE1(v7); /*0x101f9c31*/
a4[2] = word_10A75226; /*0x101f9c39*/
a4[3] = dword_10A75228; /*0x101f9c42*/
a4[4] = BYTE2(dword_10A75228); /*0x101f9c4b*/
a4[5] = byte_10A7522C; /*0x101f9c54*/
a4[6] = byte_10A7522E; /*0x101f9c5d*/
a4[7] = word_10A75230; /*0x101f9c66*/
a4[8] = word_10A75232; /*0x101f9c6f*/
a4[9] = word_10A75234; /*0x101f9c78*/
a4[10] = word_10A75236; /*0x101f9c81*/
a4[11] = word_10A75238; /*0x101f9c8a*/
a4[12] = dword_10A75286; /*0x101f9c93*/
a4[13] = BYTE2(dword_10A75286); /*0x101f9c9c*/
a4[16] = word_10A7523A[0]; /*0x101f9ca5*/
a4[17] = word_10A7523C; /*0x101f9cae*/
a4[18] = word_10A7523E; /*0x101f9cb7*/
a4[19] = word_10A75240; /*0x101f9cc0*/
a4[20] = word_10A75242[0]; /*0x101f9cca*/
a4[21] = byte_10A75244; /*0x101f9cd5*/
return 0; /*0x101f9cd8*/
case 131390: /*0x101f99ff*/
LOWORD(v6) = 0; /*0x101f9a69*/
if ( byte_10A74F49 == -2 ) /*0x101f9a6e*/
{
LOWORD(v6) = 1; /*0x101f9a70*/
}
else if ( byte_10A74F49 != 0 ) /*0x101f9a7c*/
{
switch ( byte_10A74F49 ) /*0x101f9a93*/
{
case 1: /*0x101f9a93*/
v6 = dword_1078CEB8[dword_10A74F4C]; /*0x101f9a9b*/
break;
case 2: /*0x101f9a93*/
v6 = dword_1078CECC[dword_10A74F4C]; /*0x101f9ab2*/
break;
case 3: /*0x101f9a93*/
v6 = dword_1078CED4[dword_10A74F4C]; /*0x101f9ac6*/
break;
case 4: /*0x101f9a93*/
v6 = dword_1078CEE8[dword_10A74F4C]; /*0x101f9ada*/
break;
case 5: /*0x101f9a93*/
v6 = dword_1078CEF4[dword_10A74F4C]; /*0x101f9aee*/
break;
case 6: /*0x101f9a93*/
v6 = dword_1078CF00[dword_10A74F4C]; /*0x101f9b02*/
break;
case 7: /*0x101f9a93*/
v6 = dword_1078CF08[dword_10A74F4C]; /*0x101f9b16*/
break;
case 8: /*0x101f9a93*/
v6 = dword_1078CF10[dword_10A74F4C]; /*0x101f9b2a*/
break;
default:
break; /*0x101f9a93*/
}
}
else
{
v6 = dword_1078CE7C[dword_10A74F4C]; /*0x101f9a84*/
}
a4[1] = v6; /*0x101f9b31*/
*a4 = BYTE1(v6); /*0x101f9b39*/
a4[2] = word_10A75246; /*0x101f9b41*/
a4[3] = word_10A75248; /*0x101f9b4a*/
a4[4] = word_10A7524A; /*0x101f9b53*/
a4[5] = word_10A7524C; /*0x101f9b5c*/
a4[6] = word_10A7524E; /*0x101f9b65*/
a4[7] = word_10A75250; /*0x101f9b6e*/
a4[8] = word_10A75252; /*0x101f9b77*/
a4[9] = word_10A75254; /*0x101f9b80*/
a4[10] = word_10A75256; /*0x101f9b89*/
a4[11] = dword_10A75258; /*0x101f9b92*/
a4[12] = dword_10A7528A; /*0x101f9b9b*/
a4[13] = BYTE2(dword_10A7528A); /*0x101f9ba4*/
a4[14] = dword_10A7528E; /*0x101f9bad*/
a4[15] = BYTE2(dword_10A7528E); /*0x101f9bb6*/
a4[16] = BYTE2(dword_10A75258); /*0x101f9bbf*/
a4[17] = word_10A7525C; /*0x101f9bc8*/
a4[18] = word_10A7525E; /*0x101f9bd1*/
a4[19] = word_10A75260; /*0x101f9bda*/
a4[20] = word_10A75262[0]; /*0x101f9be4*/
a4[21] = byte_10A75264; /*0x101f9bef*/
return 0; /*0x101f9bf2*/
case 131424: /*0x101f99ff*/
a4[2] = word_10A75266; /*0x101f9a19*/
a4[3] = word_10A75268; /*0x101f9a22*/
a4[4] = word_10A7526A; /*0x101f9a2b*/
a4[5] = word_10A7526C; /*0x101f9a34*/
a4[6] = word_10A7526E[0]; /*0x101f9a3d*/
a4[7] = word_10A75270; /*0x101f9a46*/
a4[8] = word_10A75272[0]; /*0x101f9a50*/
a4[9] = word_10A75274; /*0x101f9a5b*/
return 0; /*0x101f9a62*/
default:
return -2; /*0x101f9a0d*/
}
}
