// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026770
// address: 0x10026770
// end: 0x100267ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026770@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_10025F50(a1: a2, a2: a1, a3, a4: v10); /*0x10026781*/
if ( result >= 0 ) /*0x1002678b*/
{
a2[6] = result; /*0x1002678d*/
v9 = v10[0]; /*0x10026799*/
v6 = v10[1]; /*0x1002679a*/
a2[5] = a1; /*0x1002679f*/
result = sub_10026120(a1: v6, (int)a2, a3: v9, a4: v11); /*0x100267a2*/
if ( result >= 0 ) /*0x100267ac*/
{
v7 = v11[0] == 0; /*0x100267b2*/
v8 = v11[4]; /*0x100267b8*/
a2[13] = v11[3]; /*0x100267bc*/
a2[14] = v8; /*0x100267bf*/
if ( v7 ) /*0x100267c2*/
result = sub_100265C0(a1: a2, a2: v11); /*0x100267c8*/
else
result = sub_100266D0(a1: a2, a2: v11); /*0x100267d5*/
if ( result == 0 && a2[9] == 0 ) /*0x100267e3*/
return -1; /*0x100267e5*/
}
}
return result; /*0x100267e8*/
}
