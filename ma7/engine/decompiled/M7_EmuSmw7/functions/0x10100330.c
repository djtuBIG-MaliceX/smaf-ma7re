// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100330
// address: 0x10100330
// end: 0x101003ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100330@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_100FFB10(a1: a2, a2: a1, a3, a4: v10); /*0x10100341*/
if ( result >= 0 ) /*0x1010034b*/
{
a2[6] = result; /*0x1010034d*/
v9 = v10[0]; /*0x10100359*/
v6 = v10[1]; /*0x1010035a*/
a2[5] = a1; /*0x1010035f*/
result = sub_100FFCE0(a1: v6, (int)a2, a3: v9, a4: v11); /*0x10100362*/
if ( result >= 0 ) /*0x1010036c*/
{
v7 = v11[0] == 0; /*0x10100372*/
v8 = v11[4]; /*0x10100378*/
a2[13] = v11[3]; /*0x1010037c*/
a2[14] = v8; /*0x1010037f*/
if ( v7 ) /*0x10100382*/
result = sub_10100180(a1: a2, a2: v11); /*0x10100388*/
else
result = sub_10100290(a1: a2, a2: v11); /*0x10100395*/
if ( result == 0 && a2[9] == 0 ) /*0x101003a3*/
return -1; /*0x101003a5*/
}
}
return result; /*0x101003a8*/
}
