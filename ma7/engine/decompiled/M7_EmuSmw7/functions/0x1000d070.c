// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D070
// address: 0x1000d070
// end: 0x1000d12e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000D070(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x1000d071*/
if ( byte_10767140 != 0 && (v1 = dword_10767244, dword_10767244 == (CWnd *)1) ) /*0x1000d08e*/
{
if ( a1 == 1 ) /*0x1000d0a0*/
{
switch ( (unsigned int)dword_1076723C ) /*0x1000d0c1*/
{
case 1u: /*0x1000d0c1*/
v3 = sub_100278D0(a1: dword_10767250); /*0x1000d0cf*/
goto LABEL_11; /*0x1000d0d7*/
case 0xAu: /*0x1000d0c1*/
case 0xBu: /*0x1000d0c1*/
v4 = 0; /*0x1000d0e8*/
goto LABEL_12; /*0x1000d0ea*/
case 0xCu: /*0x1000d0c1*/
v3 = sub_10099CE0(a1: &unk_10768B44); /*0x1000d0de*/
goto LABEL_11; /*0x1000d0e6*/
default:
v3 = sub_10023550(a1: 2304); /*0x1000d0f2*/
LABEL_11:
v4 = v3; /*0x1000d0fa*/
if ( v3 >= 0 ) /*0x1000d0fe*/
{
LABEL_12:
dword_10767244 = nullptr; /*0x1000d100*/
dword_1076723C = nullptr; /*0x1000d106*/
dword_10767240 = 0; /*0x1000d10c*/
dword_10767248 = 0; /*0x1000d112*/
dword_1076724C = 0; /*0x1000d118*/
dword_10767250 = 0; /*0x1000d11e*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x1000d124*/
result = v4; /*0x1000d129*/
break; /*0x1000d129*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1000d0a2*/
return -2; /*0x1000d0a7*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1000d090*/
return -8; /*0x1000d095*/
}
return result; /*0x1000d09a*/
}
