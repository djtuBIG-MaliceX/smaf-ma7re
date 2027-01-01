// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DC30
// address: 0x1023dc30
// end: 0x1023dcae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DC30@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned int v6; // eax
bool v7; // zf
unsigned int v8; // edx
unsigned int v9; // [esp-8h] [ebp-3Ch]
_DWORD v10[2]; // [esp+8h] [ebp-2Ch] BYREF
unsigned int v11[9]; // [esp+10h] [ebp-24h] BYREF

result = sub_1023D410(a1: a2, a2: a1, a3, a4: v10); /*0x1023dc41*/
if ( result >= 0 ) /*0x1023dc4b*/
{
a2[6] = result; /*0x1023dc4d*/
v9 = v10[0]; /*0x1023dc59*/
v6 = v10[1]; /*0x1023dc5a*/
a2[5] = a1; /*0x1023dc5f*/
result = sub_1023D5E0(a1: v6, (int)a2, a3: v9, a4: v11); /*0x1023dc62*/
if ( result >= 0 ) /*0x1023dc6c*/
{
v7 = v11[0] == 0; /*0x1023dc72*/
v8 = v11[4]; /*0x1023dc78*/
a2[13] = v11[3]; /*0x1023dc7c*/
a2[14] = v8; /*0x1023dc7f*/
if ( v7 ) /*0x1023dc82*/
result = sub_1023DA80(a1: a2, a2: v11); /*0x1023dc88*/
else
result = sub_1023DB90(a1: a2, a2: v11); /*0x1023dc95*/
if ( result == 0 && a2[9] == 0 ) /*0x1023dca3*/
return -1; /*0x1023dca5*/
}
}
return result; /*0x1023dca8*/
}
