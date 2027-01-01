// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010BE30
// address: 0x1010be30
// end: 0x1010c0bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__usercall sub_1010BE30@<eax>(int *result@<eax>, _DWORD *a2@<ecx>)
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

v2 = result[5]; /*0x1010be30*/
v3 = result[12]; /*0x1010be35*/
v5 = *(_BYTE *)(v2 + v3); /*0x1010be3b*/
v6 = v2 + 1; /*0x1010be40*/
v7 = v5 >> 6; /*0x1010be4a*/
v8 = v5 & 0xF; /*0x1010be4d*/
v9 = v5 & 0x30; /*0x1010be50*/
result[5] = v6; /*0x1010be53*/
if ( v9 != 0 ) /*0x1010be56*/
{
if ( v9 == 32 ) /*0x1010be5f*/
{
if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x1010c066*/
{
v16 = dword_104C9E90[v8]; /*0x1010c06a*/
if ( a2 != nullptr ) /*0x1010c071*/
{
a2[3] = v16; /*0x1010c074*/
*a2 = 3; /*0x1010c079*/
a2[2] = v7; /*0x1010c07f*/
a2[4] = 0; /*0x1010c082*/
}
}
}
else if ( v9 == 48 ) /*0x1010be68*/
{
v10 = *(unsigned __int8 *)(v6 + v3); /*0x1010be6e*/
result[5] = v6 + 1; /*0x1010be76*/
switch ( v8 ) /*0x1010be7f*/
{
case 0u: /*0x1010be7f*/
if ( *result == 2 ) /*0x1010be89*/
{
if ( v10 < 0x80 ) /*0x1010be91*/
result = sub_1010BCF0(result, a2: v10, a3: a2, a4: v7); /*0x1010be98*/
}
else
{
result = sub_1010BCF0(result, a2: v10 & 3, a3: a2, a4: v7); /*0x1010bea9*/
}
break; /*0x1010bea4*/
case 1u: /*0x1010be7f*/
if ( *result == 2 && (v10 < 2 || v10 == 128 || v10 == 129) ) /*0x1010bed6*/
result[10 * v7 + 13] = v10; /*0x1010bee2*/
break; /*0x1010bee7*/
case 2u: /*0x1010be7f*/
result = (int *)sub_1010B3B0(result: v10, a2: *result, a3: result[10 * v7 + 20]); /*0x1010bef8*/
*v11 = result; /*0x1010bf03*/
break; /*0x1010bf06*/
case 3u: /*0x1010be7f*/
if ( *result == 2 && v10 < 0x80 ) /*0x1010bf16*/
{
v12 = dword_104C9ED0[v10]; /*0x1010bf1e*/
if ( a2 != nullptr ) /*0x1010bf25*/
{
*a2 = 3; /*0x1010bf2e*/
a2[3] = v12; /*0x1010bf34*/
a2[2] = v7; /*0x1010bf37*/
a2[4] = 0; /*0x1010bf3a*/
}
}
break; /*0x1010bf42*/
case 4u: /*0x1010be7f*/
if ( *result != 2 || v10 < 0x80 ) /*0x1010bf4e*/
{
v13 = &result[10 * v7]; /*0x1010bf5e*/
v14 = (v10 & 0x7F) << 7; /*0x1010bf61*/
if ( v13[22] == 1 ) /*0x1010bf67*/
{
v13[21] = v14; /*0x1010bf6b*/
result[10] = v7; /*0x1010bf6e*/
v15 = v13[18]; /*0x1010bf71*/
if ( a2 != nullptr ) /*0x1010bf74*/
{
a2[3] = v15; /*0x1010bf7b*/
*a2 = 13; /*0x1010bf80*/
a2[2] = v7; /*0x1010bf86*/
a2[4] = 0; /*0x1010bf89*/
}
}
else if ( a2 != nullptr ) /*0x1010bf94*/
{
*a2 = 21; /*0x1010bf9d*/
a2[3] = v14; /*0x1010bfa3*/
a2[2] = v7; /*0x1010bfa6*/
a2[4] = 0; /*0x1010bfa9*/
}
}
break; /*0x1010bf91*/
case 5u: /*0x1010be7f*/
if ( *result == 2 && v10 <= 0x18 ) /*0x1010bfbe*/
{
result += 10 * v7; /*0x1010bfc9*/
result[18] = v10; /*0x1010bfcd*/
result[22] = 1; /*0x1010bfd0*/
}
break; /*0x1010bfd8*/
case 6u: /*0x1010be7f*/
if ( *result == 2 && v10 < 0x80 ) /*0x1010bfe8*/
result[10 * v7 + 19] = v10; /*0x1010bff4*/
break; /*0x1010bff9*/
case 0xAu: /*0x1010be7f*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x1010c00d*/
{
*a2 = 5; /*0x1010c019*/
a2[3] = v10 & 0x7F; /*0x1010c01f*/
a2[2] = v7; /*0x1010c022*/
a2[4] = 0; /*0x1010c025*/
}
break; /*0x1010c02d*/
case 0xBu: /*0x1010be7f*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x1010c03d*/
{
*a2 = 4; /*0x1010c045*/
a2[3] = v10 & 0x7F; /*0x1010c04b*/
a2[2] = v7; /*0x1010c04e*/
a2[4] = 0; /*0x1010c051*/
}
break; /*0x1010c059*/
default:
return result;
}
}
}
else if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x1010c097*/
{
v17 = dword_104C9E50[v8]; /*0x1010c09b*/
if ( a2 != nullptr ) /*0x1010c0a2*/
{
*a2 = 4; /*0x1010c0a4*/
a2[3] = v17; /*0x1010c0aa*/
a2[2] = v7; /*0x1010c0ad*/
a2[4] = 0; /*0x1010c0b0*/
}
}
return result; /*0x1010bea0*/
}
