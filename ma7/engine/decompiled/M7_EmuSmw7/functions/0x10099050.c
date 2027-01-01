// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099050
// address: 0x10099050
// end: 0x100990ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10099050@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_10098830(a1: a2, a2: a1, a3, a4: v10); /*0x10099061*/
if ( result >= 0 ) /*0x1009906b*/
{
a2[6] = result; /*0x1009906d*/
v9 = v10[0]; /*0x10099079*/
v6 = v10[1]; /*0x1009907a*/
a2[5] = a1; /*0x1009907f*/
result = sub_10098A00(a1: v6, (int)a2, a3: v9, a4: v11); /*0x10099082*/
if ( result >= 0 ) /*0x1009908c*/
{
v7 = v11[0] == 0; /*0x10099092*/
v8 = v11[4]; /*0x10099098*/
a2[13] = v11[3]; /*0x1009909c*/
a2[14] = v8; /*0x1009909f*/
if ( v7 ) /*0x100990a2*/
result = sub_10098EA0(a1: a2, a2: v11); /*0x100990a8*/
else
result = sub_10098FB0(a1: a2, a2: v11); /*0x100990b5*/
if ( result == 0 && a2[9] == 0 ) /*0x100990c3*/
return -1; /*0x100990c5*/
}
}
return result; /*0x100990c8*/
}
