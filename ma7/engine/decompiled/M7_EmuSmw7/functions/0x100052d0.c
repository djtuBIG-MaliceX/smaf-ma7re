// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100052D0
// address: 0x100052d0
// end: 0x1000543a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100052D0(int this, int a2, int a3, int a4)
{
int v5; // edx
int result; // eax
int v7; // ecx
int (__cdecl *v8)(int, _DWORD, BOOL (*)()); // eax
void (*v9)(void); // eax
int v10; // eax
int v11; // eax
HMODULE *v12; // ecx
int (__cdecl *v13)(int, int, int); // esi
int (__cdecl *v14)(_DWORD, int, int); // esi

v5 = *(_DWORD *)(this + 760); /*0x100052d3*/
result = -1; /*0x100052d9*/
v7 = 0; /*0x100052dc*/
if ( v5 == 2 ) /*0x100052e1*/
return -1; /*0x100052e7*/
switch ( a2 ) /*0x100052f8*/
{
case 0: /*0x100052f8*/
return sub_10004100(); /*0x10005308*/
case 1: /*0x100052f8*/
return 17236033; /*0x10005312*/
case 2: /*0x100052f8*/
return 63; /*0x1000531c*/
case 3: /*0x100052f8*/
if ( v5 != 3 && sub_10003F50(this, lpLibFileName: Buffer) == 0 ) /*0x10005332*/
{
v8 = *(int (__cdecl **)(int, _DWORD, BOOL (*)()))(this + 728); /*0x10005334*/
if ( v8 != nullptr && v8(a1: 44100, a2: 0, a3: sub_10004080) >= 0 ) /*0x10005351*/
{
v9 = *(void (**)(void))(this + 732); /*0x10005353*/
*(_DWORD *)(this + 788) = 4; /*0x1000535b*/
if ( v9 != nullptr ) /*0x10005365*/
v9(); /*0x10005367*/
}
sub_10004030((HMODULE *)this); /*0x1000536b*/
}
if ( *(_DWORD *)(this + 760) == 3 ) /*0x10005377*/
return *(_DWORD *)(this + 784) | *(_DWORD *)(this + 788); /*0x10005377*/
if ( byte_10799B20 == 1 ) /*0x10005388*/
{
v10 = sub_10003F50(this, lpLibFileName: dword_10799B28); /*0x1000538f*/
}
else
{
v11 = sub_10003F50(this, lpLibFileName: dword_10295514); /*0x10005396*/
v12 = (HMODULE *)this; /*0x1000539d*/
if ( v11 == 0 ) /*0x1000539f*/
goto LABEL_21; /*0x1000539f*/
v10 = sub_10003F50(this, lpLibFileName: "MX7_EmuHw.dll"); /*0x100053a6*/
}
if ( v10 != 0 ) /*0x100053ad*/
return *(_DWORD *)(this + 784) | *(_DWORD *)(this + 788); /*0x100053ad*/
v12 = (HMODULE *)this; /*0x100053af*/
LABEL_21:
*(_DWORD *)(this + 784) = 1; /*0x100053b1*/
sub_10004030(this: v12); /*0x100053b7*/
return *(_DWORD *)(this + 784) | *(_DWORD *)(this + 788); /*0x100052e6*/
case 4: /*0x100052f8*/
if ( v5 != 3 ) /*0x100053d3*/
return -1; /*0x100053d3*/
v13 = *(int (__cdecl **)(int, int, int))(this + 744); /*0x100053dd*/
if ( v13 != nullptr ) /*0x100053e5*/
v7 = v13(a1: 4, a2: a3, a3: a4); /*0x100053f8*/
return v7 & 1 | (2 * (v7 & 6)) | (v7 >> 3) & 2; /*0x10005412*/
case 5: /*0x100052f8*/
if ( v5 != 3 ) /*0x10005418*/
return -1; /*0x100053d5*/
v14 = *(int (__cdecl **)(_DWORD, int, int))(this + 744); /*0x1000541a*/
if ( v14 != nullptr ) /*0x10005422*/
return v14(a1: 0, a2: a3, a3: a4); /*0x10005430*/
return result; /*0x10005430*/
default:
return result;
}
}
