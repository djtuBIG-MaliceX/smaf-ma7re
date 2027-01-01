// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167380
// address: 0x10167380
// end: 0x101673fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167380@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_10166B60(a1: a2, a2: a1, a3, a4: v10); /*0x10167391*/
if ( result >= 0 ) /*0x1016739b*/
{
a2[6] = result; /*0x1016739d*/
v9 = v10[0]; /*0x101673a9*/
v6 = v10[1]; /*0x101673aa*/
a2[5] = a1; /*0x101673af*/
result = sub_10166D30(a1: v6, (int)a2, a3: v9, a4: v11); /*0x101673b2*/
if ( result >= 0 ) /*0x101673bc*/
{
v7 = v11[0] == 0; /*0x101673c2*/
v8 = v11[4]; /*0x101673c8*/
a2[13] = v11[3]; /*0x101673cc*/
a2[14] = v8; /*0x101673cf*/
if ( v7 ) /*0x101673d2*/
result = sub_101671D0(a1: a2, a2: v11); /*0x101673d8*/
else
result = sub_101672E0(a1: a2, a2: v11); /*0x101673e5*/
if ( result == 0 && a2[9] == 0 ) /*0x101673f3*/
return -1; /*0x101673f5*/
}
}
return result; /*0x101673f8*/
}
