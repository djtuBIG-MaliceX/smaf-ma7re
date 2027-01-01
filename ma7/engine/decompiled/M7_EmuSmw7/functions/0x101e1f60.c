// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1F60
// address: 0x101e1f60
// end: 0x101e2074
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E1F60@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a2 + 5; /*0x101e1f68*/
a2[8] = 20; /*0x101e1f6b*/
a2[16] = 0; /*0x101e1f72*/
a2[6] = 0; /*0x101e1f75*/
a2[17] = 0; /*0x101e1f78*/
a2[7] = 0; /*0x101e1f7b*/
a2[13] = 0; /*0x101e1f7e*/
v4 = a2 + 1082; /*0x101e1f81*/
for ( i = 16; i != 0; --i ) /*0x101e1f87*/
{
*(v4 - 1) = -1; /*0x101e1f90*/
*v4 = 0; /*0x101e1f93*/
v4 += 2; /*0x101e1f95*/
}
HIBYTE(v6) = a1[4]; /*0x101e1fa1*/
LOBYTE(v6) = a1[5]; /*0x101e1fa8*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x101e1fb7*/
HIBYTE(v8) = a1[8]; /*0x101e1fbb*/
LOBYTE(v8) = a1[9]; /*0x101e1fbe*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x101e1fd3*/
HIBYTE(v8) = a1[12]; /*0x101e1fd7*/
LOBYTE(v8) = a1[13]; /*0x101e1fda*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x101e1fe9*/
v11 = a1 + 16; /*0x101e1ff1*/
if ( v9 == 1129206857 ) /*0x101e1ff4*/
{
a2[3] = *v11; /*0x101e1ff9*/
a2[4] = (unsigned __int8)a1[17]; /*0x101e2000*/
}
result = -8 - v10; /*0x101e2008*/
v13 = -8 - v10 + v7; /*0x101e200a*/
v14 = &v11[v10]; /*0x101e200c*/
if ( v13 >= 0xA ) /*0x101e2011*/
{
while ( 1 ) /*0x101e2013*/
{
v15 = v14[2]; /*0x101e2013*/
HIBYTE(v16) = *v14; /*0x101e2019*/
v17 = v14[6]; /*0x101e201b*/
v18 = v14 + 8; /*0x101e201f*/
LOBYTE(v16) = *(v18 - 7); /*0x101e2022*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x101e2031*/
HIBYTE(v16) = *(v18 - 4); /*0x101e2035*/
LOBYTE(v16) = *(v18 - 3); /*0x101e2038*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x101e2047*/
if ( v19 == 1296911687 ) /*0x101e204f*/
break; /*0x101e204f*/
v13 += -8 - result; /*0x101e2058*/
v14 = &v18[result]; /*0x101e205a*/
if ( v13 < 0xA ) /*0x101e205f*/
return result; /*0x101e205f*/
}
return sub_101E1EA0(a1: v18, a2: v3, a3: result); /*0x101e2067*/
}
return result; /*0x101e2061*/
}
