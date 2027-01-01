// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2960
// address: 0x101e2960
// end: 0x101e2bec
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__usercall sub_101E2960@<eax>(int *result@<eax>, _DWORD *a2@<ecx>)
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

v2 = result[5]; /*0x101e2960*/
v3 = result[12]; /*0x101e2965*/
v5 = *(_BYTE *)(v2 + v3); /*0x101e296b*/
v6 = v2 + 1; /*0x101e2970*/
v7 = v5 >> 6; /*0x101e297a*/
v8 = v5 & 0xF; /*0x101e297d*/
v9 = v5 & 0x30; /*0x101e2980*/
result[5] = v6; /*0x101e2983*/
if ( v9 != 0 ) /*0x101e2986*/
{
if ( v9 == 32 ) /*0x101e298f*/
{
if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x101e2b96*/
{
v16 = dword_10664A90[v8]; /*0x101e2b9a*/
if ( a2 != nullptr ) /*0x101e2ba1*/
{
a2[3] = v16; /*0x101e2ba4*/
*a2 = 3; /*0x101e2ba9*/
a2[2] = v7; /*0x101e2baf*/
a2[4] = 0; /*0x101e2bb2*/
}
}
}
else if ( v9 == 48 ) /*0x101e2998*/
{
v10 = *(unsigned __int8 *)(v6 + v3); /*0x101e299e*/
result[5] = v6 + 1; /*0x101e29a6*/
switch ( v8 ) /*0x101e29af*/
{
case 0u: /*0x101e29af*/
if ( *result == 2 ) /*0x101e29b9*/
{
if ( v10 < 0x80 ) /*0x101e29c1*/
result = sub_1010BCF0(result, a2: v10, a3: a2, a4: v7); /*0x101e29c8*/
}
else
{
result = sub_1010BCF0(result, a2: v10 & 3, a3: a2, a4: v7); /*0x101e29d9*/
}
break; /*0x101e29d4*/
case 1u: /*0x101e29af*/
if ( *result == 2 && (v10 < 2 || v10 == 128 || v10 == 129) ) /*0x101e2a06*/
result[10 * v7 + 13] = v10; /*0x101e2a12*/
break; /*0x101e2a17*/
case 2u: /*0x101e29af*/
result = (int *)sub_1010B3B0(result: v10, a2: *result, a3: result[10 * v7 + 20]); /*0x101e2a28*/
*v11 = result; /*0x101e2a33*/
break; /*0x101e2a36*/
case 3u: /*0x101e29af*/
if ( *result == 2 && v10 < 0x80 ) /*0x101e2a46*/
{
v12 = dword_10664AD0[v10]; /*0x101e2a4e*/
if ( a2 != nullptr ) /*0x101e2a55*/
{
*a2 = 3; /*0x101e2a5e*/
a2[3] = v12; /*0x101e2a64*/
a2[2] = v7; /*0x101e2a67*/
a2[4] = 0; /*0x101e2a6a*/
}
}
break; /*0x101e2a72*/
case 4u: /*0x101e29af*/
if ( *result != 2 || v10 < 0x80 ) /*0x101e2a7e*/
{
v13 = &result[10 * v7]; /*0x101e2a8e*/
v14 = (v10 & 0x7F) << 7; /*0x101e2a91*/
if ( v13[22] == 1 ) /*0x101e2a97*/
{
v13[21] = v14; /*0x101e2a9b*/
result[10] = v7; /*0x101e2a9e*/
v15 = v13[18]; /*0x101e2aa1*/
if ( a2 != nullptr ) /*0x101e2aa4*/
{
a2[3] = v15; /*0x101e2aab*/
*a2 = 13; /*0x101e2ab0*/
a2[2] = v7; /*0x101e2ab6*/
a2[4] = 0; /*0x101e2ab9*/
}
}
else if ( a2 != nullptr ) /*0x101e2ac4*/
{
*a2 = 21; /*0x101e2acd*/
a2[3] = v14; /*0x101e2ad3*/
a2[2] = v7; /*0x101e2ad6*/
a2[4] = 0; /*0x101e2ad9*/
}
}
break; /*0x101e2ac1*/
case 5u: /*0x101e29af*/
if ( *result == 2 && v10 <= 0x18 ) /*0x101e2aee*/
{
result += 10 * v7; /*0x101e2af9*/
result[18] = v10; /*0x101e2afd*/
result[22] = 1; /*0x101e2b00*/
}
break; /*0x101e2b08*/
case 6u: /*0x101e29af*/
if ( *result == 2 && v10 < 0x80 ) /*0x101e2b18*/
result[10 * v7 + 19] = v10; /*0x101e2b24*/
break; /*0x101e2b29*/
case 0xAu: /*0x101e29af*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x101e2b3d*/
{
*a2 = 5; /*0x101e2b49*/
a2[3] = v10 & 0x7F; /*0x101e2b4f*/
a2[2] = v7; /*0x101e2b52*/
a2[4] = 0; /*0x101e2b55*/
}
break; /*0x101e2b5d*/
case 0xBu: /*0x101e29af*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x101e2b6d*/
{
*a2 = 4; /*0x101e2b75*/
a2[3] = v10 & 0x7F; /*0x101e2b7b*/
a2[2] = v7; /*0x101e2b7e*/
a2[4] = 0; /*0x101e2b81*/
}
break; /*0x101e2b89*/
default:
return result;
}
}
}
else if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x101e2bc7*/
{
v17 = dword_10664A50[v8]; /*0x101e2bcb*/
if ( a2 != nullptr ) /*0x101e2bd2*/
{
*a2 = 4; /*0x101e2bd4*/
a2[3] = v17; /*0x101e2bda*/
a2[2] = v7; /*0x101e2bdd*/
a2[4] = 0; /*0x101e2be0*/
}
}
return result; /*0x101e29d0*/
}
