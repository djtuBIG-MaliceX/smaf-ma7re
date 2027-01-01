// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B470
// address: 0x1008b470
// end: 0x1008b545
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008B470@<eax>(_DWORD *a1@<esi>, int a2, int a3)
{
char *v3; // edi
int result; // eax
char v5; // al
int v6; // eax
int v7; // eax
int v8; // [esp+4h] [ebp-18h] BYREF
_BYTE v9[16]; // [esp+8h] [ebp-14h] BYREF

v3 = (char *)dword_10971C1C + 2940; /*0x1008b485*/
result = sub_10098580(a1: 1); /*0x1008b48b*/
if ( result < 0 ) /*0x1008b495*/
{
if ( result == -5 ) /*0x1008b4fe*/
return result; /*0x1008b4fe*/
}
else
{
*(_DWORD *)(dword_1095ABF8 + 104) |= 2u; /*0x1008b49c*/
}
result = sub_100C24B0(a1: a2, a2: a3, a3: *a1, a4: a1[1], a5: a1[2]); /*0x1008b4b5*/
if ( result < 0 ) /*0x1008b4bf*/
return result; /*0x1008b4bf*/
v5 = v3[54]; /*0x1008b4c3*/
v8 = 12; /*0x1008b4c8*/
if ( v5 >= 0 ) /*0x1008b4d0*/
{
v6 = v3[47] == 1; /*0x1008b516*/
}
else
{
result = sub_100BCA40(a1: 1, a2: 179, a3: v5 & 3, a4: &v8); /*0x1008b4e2*/
if ( result < 0 ) /*0x1008b4ec*/
return result; /*0x1008b4ec*/
v6 = (v3[54] & 3) + 2; /*0x1008b4f6*/
}
v7 = sub_100B5E20(a1: v8, a2: v6, a3: v9); /*0x1008b524*/
return sub_10096D00(a1: v9, a2: v7); /*0x1008b500*/
}
