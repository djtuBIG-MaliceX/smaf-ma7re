// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248B90
// address: 0x10248b90
// end: 0x10248e1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__usercall sub_10248B90@<eax>(int *result@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // ebp
unsigned __int8 v5; // cl
int v6; // edi
int v7; // edx
unsigned int v8; // esi
int v9; // ecx
unsigned int v10; // ecx
int **v11; // edx
int v12; // ecx
int *v13; // esi
int v14; // ecx
int v15; // esi
int v16; // esi
int v17; // esi

v2 = result[5]; /*0x10248b90*/
v3 = result[12]; /*0x10248b95*/
v5 = *(_BYTE *)(v2 + v3); /*0x10248b9b*/
v6 = v2 + 1; /*0x10248ba0*/
v7 = v5 >> 6; /*0x10248baa*/
v8 = v5 & 0xF; /*0x10248bad*/
v9 = v5 & 0x30; /*0x10248bb0*/
result[5] = v6; /*0x10248bb3*/
if ( v9 != 0 ) /*0x10248bb6*/
{
if ( v9 == 32 ) /*0x10248bbf*/
{
if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x10248dc6*/
{
v16 = dword_10731658[v8]; /*0x10248dca*/
if ( a2 != nullptr ) /*0x10248dd1*/
{
a2[3] = v16; /*0x10248dd4*/
*a2 = 3; /*0x10248dd9*/
a2[2] = v7; /*0x10248ddf*/
a2[4] = 0; /*0x10248de2*/
}
}
}
else if ( v9 == 48 ) /*0x10248bc8*/
{
v10 = *(unsigned __int8 *)(v6 + v3); /*0x10248bce*/
result[5] = v6 + 1; /*0x10248bd6*/
switch ( v8 ) /*0x10248bdf*/
{
case 0u: /*0x10248bdf*/
if ( *result == 2 ) /*0x10248be9*/
{
if ( v10 < 0x80 ) /*0x10248bf1*/
result = sub_1010BCF0(result, a2: v10, a3: a2, a4: v7); /*0x10248bf8*/
}
else
{
result = sub_1010BCF0(result, a2: v10 & 3, a3: a2, a4: v7); /*0x10248c09*/
}
break; /*0x10248c04*/
case 1u: /*0x10248bdf*/
if ( *result == 2 && (v10 < 2 || v10 == 128 || v10 == 129) ) /*0x10248c36*/
result[10 * v7 + 13] = v10; /*0x10248c42*/
break; /*0x10248c47*/
case 2u: /*0x10248bdf*/
result = (int *)sub_1010B3B0(result: v10, a2: *result, a3: result[10 * v7 + 20]); /*0x10248c58*/
*v11 = result; /*0x10248c63*/
break; /*0x10248c66*/
case 3u: /*0x10248bdf*/
if ( *result == 2 && v10 < 0x80 ) /*0x10248c76*/
{
v12 = dword_10731698[v10]; /*0x10248c7e*/
if ( a2 != nullptr ) /*0x10248c85*/
{
*a2 = 3; /*0x10248c8e*/
a2[3] = v12; /*0x10248c94*/
a2[2] = v7; /*0x10248c97*/
a2[4] = 0; /*0x10248c9a*/
}
}
break; /*0x10248ca2*/
case 4u: /*0x10248bdf*/
if ( *result != 2 || v10 < 0x80 ) /*0x10248cae*/
{
v13 = &result[10 * v7]; /*0x10248cbe*/
v14 = (v10 & 0x7F) << 7; /*0x10248cc1*/
if ( v13[22] == 1 ) /*0x10248cc7*/
{
v13[21] = v14; /*0x10248ccb*/
result[10] = v7; /*0x10248cce*/
v15 = v13[18]; /*0x10248cd1*/
if ( a2 != nullptr ) /*0x10248cd4*/
{
a2[3] = v15; /*0x10248cdb*/
*a2 = 13; /*0x10248ce0*/
a2[2] = v7; /*0x10248ce6*/
a2[4] = 0; /*0x10248ce9*/
}
}
else if ( a2 != nullptr ) /*0x10248cf4*/
{
*a2 = 21; /*0x10248cfd*/
a2[3] = v14; /*0x10248d03*/
a2[2] = v7; /*0x10248d06*/
a2[4] = 0; /*0x10248d09*/
}
}
break; /*0x10248cf1*/
case 5u: /*0x10248bdf*/
if ( *result == 2 && v10 <= 0x18 ) /*0x10248d1e*/
{
result += 10 * v7; /*0x10248d29*/
result[18] = v10; /*0x10248d2d*/
result[22] = 1; /*0x10248d30*/
}
break; /*0x10248d38*/
case 6u: /*0x10248bdf*/
if ( *result == 2 && v10 < 0x80 ) /*0x10248d48*/
result[10 * v7 + 19] = v10; /*0x10248d54*/
break; /*0x10248d59*/
case 0xAu: /*0x10248bdf*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x10248d6d*/
{
*a2 = 5; /*0x10248d79*/
a2[3] = v10 & 0x7F; /*0x10248d7f*/
a2[2] = v7; /*0x10248d82*/
a2[4] = 0; /*0x10248d85*/
}
break; /*0x10248d8d*/
case 0xBu: /*0x10248bdf*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x10248d9d*/
{
*a2 = 4; /*0x10248da5*/
a2[3] = v10 & 0x7F; /*0x10248dab*/
a2[2] = v7; /*0x10248dae*/
a2[4] = 0; /*0x10248db1*/
}
break; /*0x10248db9*/
default:
return result;
}
}
}
else if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x10248df7*/
{
v17 = dword_10731618[v8]; /*0x10248dfb*/
if ( a2 != nullptr ) /*0x10248e02*/
{
*a2 = 4; /*0x10248e04*/
a2[3] = v17; /*0x10248e0a*/
a2[2] = v7; /*0x10248e0d*/
a2[4] = 0; /*0x10248e10*/
}
}
return result; /*0x10248c00*/
}
