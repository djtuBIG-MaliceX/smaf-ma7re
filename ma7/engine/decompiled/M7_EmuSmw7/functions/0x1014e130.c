// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014E130
// address: 0x1014e130
// end: 0x1014e1ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014E130(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x1014e131*/
if ( byte_1077F9C8 != 0 && (v1 = dword_1077FACC, dword_1077FACC == (CWnd *)1) ) /*0x1014e14e*/
{
if ( a1 == 1 ) /*0x1014e160*/
{
switch ( (unsigned int)dword_1077FAC4 ) /*0x1014e181*/
{
case 1u: /*0x1014e181*/
v3 = sub_101682A0(a1: dword_1077FAD8); /*0x1014e18f*/
goto LABEL_11; /*0x1014e197*/
case 0xAu: /*0x1014e181*/
case 0xBu: /*0x1014e181*/
v4 = 0; /*0x1014e1a8*/
goto LABEL_12; /*0x1014e1aa*/
case 0xCu: /*0x1014e181*/
v3 = sub_10099CE0(a1: dword_107813CC); /*0x1014e19e*/
goto LABEL_11; /*0x1014e1a6*/
default:
v3 = sub_101641A0(a1: 2304); /*0x1014e1b2*/
LABEL_11:
v4 = v3; /*0x1014e1ba*/
if ( v3 >= 0 ) /*0x1014e1be*/
{
LABEL_12:
dword_1077FACC = nullptr; /*0x1014e1c0*/
dword_1077FAC4 = nullptr; /*0x1014e1c6*/
dword_1077FAC8 = 0; /*0x1014e1cc*/
dword_1077FAD0 = 0; /*0x1014e1d2*/
dword_1077FAD4 = 0; /*0x1014e1d8*/
dword_1077FAD8 = 0; /*0x1014e1de*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x1014e1e4*/
result = v4; /*0x1014e1e9*/
break; /*0x1014e1e9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1014e162*/
return -2; /*0x1014e167*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1014e150*/
return -8; /*0x1014e155*/
}
return result; /*0x1014e15a*/
}
