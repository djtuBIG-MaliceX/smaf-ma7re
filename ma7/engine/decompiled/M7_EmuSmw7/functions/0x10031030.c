// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031030
// address: 0x10031030
// end: 0x1003113f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031030@<eax>(_DWORD *a1@<eax>, unsigned int a2@<edx>, int a3)
{
unsigned int v3; // ecx
int v4; // edi
unsigned int v5; // esi
int v6; // ebx
int v8; // edx

v3 = a2 & 0xF; /*0x10031039*/
if ( (a2 & 0x1000000) != 0 ) /*0x10031043*/
v3 += 16; /*0x10031045*/
v4 = *(_DWORD *)(a3 + 4); /*0x10031048*/
v5 = (a2 >> 8) & 0x7F; /*0x10031055*/
v6 = HIWORD(a2) & 0x7F; /*0x10031058*/
if ( v6 == 0 ) /*0x1003105b*/
return sub_10030F50(a1, a2, a3: v4); /*0x10031066*/
if ( v3 != (unsigned __int8)byte_10954D88 ) /*0x10031070*/
{
v8 = *(_DWORD *)(76 * v3 + v4 + 32) & 0xFF00; /*0x100310c8*/
if ( v3 >= 0x10 ) /*0x100310d1*/
{
if ( v8 == 32000 ) /*0x100310d9*/
{
if ( v5 < 0xD ) /*0x100310de*/
{
*a1 = 32; /*0x100310f8*/
goto LABEL_21; /*0x100310fe*/
}
if ( v5 > 0x5B ) /*0x100310e3*/
{
v5 -= 79; /*0x100310e5*/
*a1 = 32; /*0x100310e8*/
LABEL_21:
a1[1] = 0; /*0x10031118*/
a1[2] = v3; /*0x1003111f*/
a1[3] = v5; /*0x10031122*/
a1[4] = v6; /*0x10031125*/
}
}
return 0; /*0x1003112e*/
}
if ( v8 == 32000 ) /*0x10031106*/
{
if ( v5 >= 0xD ) /*0x1003110b*/
{
if ( v5 <= 0x5B ) /*0x10031110*/
goto LABEL_20; /*0x10031110*/
v5 -= 79; /*0x10031134*/
}
*a1 = 32; /*0x10031137*/
goto LABEL_21; /*0x1003113d*/
}
LABEL_20:
*a1 = 0; /*0x10031112*/
goto LABEL_21; /*0x10031112*/
}
if ( v5 >= 0x40 || dword_10954D90[2 * v5] == 0 ) /*0x10031084*/
return 0; /*0x10031084*/
if ( dword_10954F90 != nullptr ) /*0x10031091*/
sub_10019BA0(a1: a3, a2: 0xFFu, a3: (unsigned __int8 *)dword_10954F90, a4: dword_10954F94); /*0x100310a1*/
sub_10023780(a1: 1, a2: 0, a3: (CWnd *)2, a4: v5); /*0x100310b0*/
return 0; /*0x10031062*/
}
