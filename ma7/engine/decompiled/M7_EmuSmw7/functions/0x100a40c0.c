// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A40C0
// address: 0x100a40c0
// end: 0x100a41d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A40C0@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
{
int *v3; // edi
_DWORD *v4; // ecx
int i; // edx
unsigned __int16 v6; // cx
int v7; // ecx
unsigned __int16 v8; // dx
int v9; // ebp
int v10; // esi
unsigned __int8 *v11; // edx
int result; // eax
unsigned int v13; // ecx
unsigned __int8 *v14; // edx
int v15; // esi
unsigned __int16 v16; // ax
int v17; // ebx
unsigned __int8 *v18; // edx
int v19; // esi

v3 = a2 + 5; /*0x100a40c8*/
a2[8] = 20; /*0x100a40cb*/
a2[16] = 0; /*0x100a40d2*/
a2[6] = 0; /*0x100a40d5*/
a2[17] = 0; /*0x100a40d8*/
a2[7] = 0; /*0x100a40db*/
a2[13] = 0; /*0x100a40de*/
v4 = a2 + 1082; /*0x100a40e1*/
for ( i = 16; i != 0; --i ) /*0x100a40e7*/
{
*(v4 - 1) = -1; /*0x100a40f0*/
*v4 = 0; /*0x100a40f3*/
v4 += 2; /*0x100a40f5*/
}
HIBYTE(v6) = a1[4]; /*0x100a4101*/
LOBYTE(v6) = a1[5]; /*0x100a4108*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x100a4117*/
HIBYTE(v8) = a1[8]; /*0x100a411b*/
LOBYTE(v8) = a1[9]; /*0x100a411e*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x100a4133*/
HIBYTE(v8) = a1[12]; /*0x100a4137*/
LOBYTE(v8) = a1[13]; /*0x100a413a*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x100a4149*/
v11 = a1 + 16; /*0x100a4151*/
if ( v9 == 1129206857 ) /*0x100a4154*/
{
a2[3] = *v11; /*0x100a4159*/
a2[4] = (unsigned __int8)a1[17]; /*0x100a4160*/
}
result = -8 - v10; /*0x100a4168*/
v13 = -8 - v10 + v7; /*0x100a416a*/
v14 = &v11[v10]; /*0x100a416c*/
if ( v13 >= 0xA ) /*0x100a4171*/
{
while ( 1 ) /*0x100a4173*/
{
v15 = v14[2]; /*0x100a4173*/
HIBYTE(v16) = *v14; /*0x100a4179*/
v17 = v14[6]; /*0x100a417b*/
v18 = v14 + 8; /*0x100a417f*/
LOBYTE(v16) = *(v18 - 7); /*0x100a4182*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x100a4191*/
HIBYTE(v16) = *(v18 - 4); /*0x100a4195*/
LOBYTE(v16) = *(v18 - 3); /*0x100a4198*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x100a41a7*/
if ( v19 == 1296911687 ) /*0x100a41af*/
break; /*0x100a41af*/
v13 += -8 - result; /*0x100a41b8*/
v14 = &v18[result]; /*0x100a41ba*/
if ( v13 < 0xA ) /*0x100a41bf*/
return result; /*0x100a41bf*/
}
return sub_100A4000(a1: v18, a2: v3, a3: result); /*0x100a41c7*/
}
return result; /*0x100a41c1*/
}
