// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CECF0
// address: 0x101cecf0
// end: 0x101ced6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CECF0@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_101CE3D0(a1: a2, a2: a1, a3, a4: v10); /*0x101ced01*/
if ( result >= 0 ) /*0x101ced0b*/
{
a2[6] = result; /*0x101ced0d*/
v9 = v10[0]; /*0x101ced19*/
v6 = v10[1]; /*0x101ced1a*/
a2[5] = a1; /*0x101ced1f*/
result = sub_101CE6A0(a1: v6, (int)a2, a3: v9, a4: v11); /*0x101ced22*/
if ( result >= 0 ) /*0x101ced2c*/
{
v7 = v11[0] == 0; /*0x101ced32*/
v8 = v11[4]; /*0x101ced38*/
a2[13] = v11[3]; /*0x101ced3c*/
a2[14] = v8; /*0x101ced3f*/
if ( v7 ) /*0x101ced42*/
result = sub_101CEB40(a1: a2, a2: v11); /*0x101ced48*/
else
result = sub_101CEC50(a1: a2, a2: v11); /*0x101ced55*/
if ( result == 0 && a2[9] == 0 ) /*0x101ced63*/
return -1; /*0x101ced65*/
}
}
return result; /*0x101ced68*/
}
