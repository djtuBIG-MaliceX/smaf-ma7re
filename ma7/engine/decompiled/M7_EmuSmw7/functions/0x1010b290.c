// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B290
// address: 0x1010b290
// end: 0x1010b3a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010B290@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a2 + 5; /*0x1010b298*/
a2[8] = 20; /*0x1010b29b*/
a2[16] = 0; /*0x1010b2a2*/
a2[6] = 0; /*0x1010b2a5*/
a2[17] = 0; /*0x1010b2a8*/
a2[7] = 0; /*0x1010b2ab*/
a2[13] = 0; /*0x1010b2ae*/
v4 = a2 + 1082; /*0x1010b2b1*/
for ( i = 16; i != 0; --i ) /*0x1010b2b7*/
{
*(v4 - 1) = -1; /*0x1010b2c0*/
*v4 = 0; /*0x1010b2c3*/
v4 += 2; /*0x1010b2c5*/
}
HIBYTE(v6) = a1[4]; /*0x1010b2d1*/
LOBYTE(v6) = a1[5]; /*0x1010b2d8*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x1010b2e7*/
HIBYTE(v8) = a1[8]; /*0x1010b2eb*/
LOBYTE(v8) = a1[9]; /*0x1010b2ee*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x1010b303*/
HIBYTE(v8) = a1[12]; /*0x1010b307*/
LOBYTE(v8) = a1[13]; /*0x1010b30a*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x1010b319*/
v11 = a1 + 16; /*0x1010b321*/
if ( v9 == 1129206857 ) /*0x1010b324*/
{
a2[3] = *v11; /*0x1010b329*/
a2[4] = (unsigned __int8)a1[17]; /*0x1010b330*/
}
result = -8 - v10; /*0x1010b338*/
v13 = -8 - v10 + v7; /*0x1010b33a*/
v14 = &v11[v10]; /*0x1010b33c*/
if ( v13 >= 0xA ) /*0x1010b341*/
{
while ( 1 ) /*0x1010b343*/
{
v15 = v14[2]; /*0x1010b343*/
HIBYTE(v16) = *v14; /*0x1010b349*/
v17 = v14[6]; /*0x1010b34b*/
v18 = v14 + 8; /*0x1010b34f*/
LOBYTE(v16) = *(v18 - 7); /*0x1010b352*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x1010b361*/
HIBYTE(v16) = *(v18 - 4); /*0x1010b365*/
LOBYTE(v16) = *(v18 - 3); /*0x1010b368*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x1010b377*/
if ( v19 == 1296911687 ) /*0x1010b37f*/
break; /*0x1010b37f*/
v13 += -8 - result; /*0x1010b388*/
v14 = &v18[result]; /*0x1010b38a*/
if ( v13 < 0xA ) /*0x1010b38f*/
return result; /*0x1010b38f*/
}
return sub_1010B1D0(a1: v18, a2: v3, a3: result); /*0x1010b397*/
}
return result; /*0x1010b391*/
}
