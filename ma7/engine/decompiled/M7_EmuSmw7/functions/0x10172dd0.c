// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172DD0
// address: 0x10172dd0
// end: 0x1017305c
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__usercall sub_10172DD0@<eax>(int *result@<eax>, _DWORD *a2@<ecx>)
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

v2 = result[5]; /*0x10172dd0*/
v3 = result[12]; /*0x10172dd5*/
v5 = *(_BYTE *)(v2 + v3); /*0x10172ddb*/
v6 = v2 + 1; /*0x10172de0*/
v7 = v5 >> 6; /*0x10172dea*/
v8 = v5 & 0xF; /*0x10172ded*/
v9 = v5 & 0x30; /*0x10172df0*/
result[5] = v6; /*0x10172df3*/
if ( v9 != 0 ) /*0x10172df6*/
{
if ( v9 == 32 ) /*0x10172dff*/
{
if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x10173006*/
{
v16 = dword_10596A58[v8]; /*0x1017300a*/
if ( a2 != nullptr ) /*0x10173011*/
{
a2[3] = v16; /*0x10173014*/
*a2 = 3; /*0x10173019*/
a2[2] = v7; /*0x1017301f*/
a2[4] = 0; /*0x10173022*/
}
}
}
else if ( v9 == 48 ) /*0x10172e08*/
{
v10 = *(unsigned __int8 *)(v6 + v3); /*0x10172e0e*/
result[5] = v6 + 1; /*0x10172e16*/
switch ( v8 ) /*0x10172e1f*/
{
case 0u: /*0x10172e1f*/
if ( *result == 2 ) /*0x10172e29*/
{
if ( v10 < 0x80 ) /*0x10172e31*/
result = sub_1010BCF0(result, a2: v10, a3: a2, a4: v7); /*0x10172e38*/
}
else
{
result = sub_1010BCF0(result, a2: v10 & 3, a3: a2, a4: v7); /*0x10172e49*/
}
break; /*0x10172e44*/
case 1u: /*0x10172e1f*/
if ( *result == 2 && (v10 < 2 || v10 == 128 || v10 == 129) ) /*0x10172e76*/
result[10 * v7 + 13] = v10; /*0x10172e82*/
break; /*0x10172e87*/
case 2u: /*0x10172e1f*/
result = (int *)sub_1010B3B0(result: v10, a2: *result, a3: result[10 * v7 + 20]); /*0x10172e98*/
*v11 = result; /*0x10172ea3*/
break; /*0x10172ea6*/
case 3u: /*0x10172e1f*/
if ( *result == 2 && v10 < 0x80 ) /*0x10172eb6*/
{
v12 = dword_10596A98[v10]; /*0x10172ebe*/
if ( a2 != nullptr ) /*0x10172ec5*/
{
*a2 = 3; /*0x10172ece*/
a2[3] = v12; /*0x10172ed4*/
a2[2] = v7; /*0x10172ed7*/
a2[4] = 0; /*0x10172eda*/
}
}
break; /*0x10172ee2*/
case 4u: /*0x10172e1f*/
if ( *result != 2 || v10 < 0x80 ) /*0x10172eee*/
{
v13 = &result[10 * v7]; /*0x10172efe*/
v14 = (v10 & 0x7F) << 7; /*0x10172f01*/
if ( v13[22] == 1 ) /*0x10172f07*/
{
v13[21] = v14; /*0x10172f0b*/
result[10] = v7; /*0x10172f0e*/
v15 = v13[18]; /*0x10172f11*/
if ( a2 != nullptr ) /*0x10172f14*/
{
a2[3] = v15; /*0x10172f1b*/
*a2 = 13; /*0x10172f20*/
a2[2] = v7; /*0x10172f26*/
a2[4] = 0; /*0x10172f29*/
}
}
else if ( a2 != nullptr ) /*0x10172f34*/
{
*a2 = 21; /*0x10172f3d*/
a2[3] = v14; /*0x10172f43*/
a2[2] = v7; /*0x10172f46*/
a2[4] = 0; /*0x10172f49*/
}
}
break; /*0x10172f31*/
case 5u: /*0x10172e1f*/
if ( *result == 2 && v10 <= 0x18 ) /*0x10172f5e*/
{
result += 10 * v7; /*0x10172f69*/
result[18] = v10; /*0x10172f6d*/
result[22] = 1; /*0x10172f70*/
}
break; /*0x10172f78*/
case 6u: /*0x10172e1f*/
if ( *result == 2 && v10 < 0x80 ) /*0x10172f88*/
result[10 * v7 + 19] = v10; /*0x10172f94*/
break; /*0x10172f99*/
case 0xAu: /*0x10172e1f*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x10172fad*/
{
*a2 = 5; /*0x10172fb9*/
a2[3] = v10 & 0x7F; /*0x10172fbf*/
a2[2] = v7; /*0x10172fc2*/
a2[4] = 0; /*0x10172fc5*/
}
break; /*0x10172fcd*/
case 0xBu: /*0x10172e1f*/
if ( (*result != 2 || v10 < 0x80) && a2 != nullptr ) /*0x10172fdd*/
{
*a2 = 4; /*0x10172fe5*/
a2[3] = v10 & 0x7F; /*0x10172feb*/
a2[2] = v7; /*0x10172fee*/
a2[4] = 0; /*0x10172ff1*/
}
break; /*0x10172ff9*/
default:
return result;
}
}
}
else if ( *result != 2 || v8 != 0 && v8 < 0xF ) /*0x10173037*/
{
v17 = dword_10596A18[v8]; /*0x1017303b*/
if ( a2 != nullptr ) /*0x10173042*/
{
*a2 = 4; /*0x10173044*/
a2[3] = v17; /*0x1017304a*/
a2[2] = v7; /*0x1017304d*/
a2[4] = 0; /*0x10173050*/
}
}
return result; /*0x10172e40*/
}
