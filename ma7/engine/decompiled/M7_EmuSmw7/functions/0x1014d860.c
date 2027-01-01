// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014D860
// address: 0x1014d860
// end: 0x1014dbc1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014D860()
{
int v0; // esi
int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx

v0 = dword_1077FAB8; /*0x1014d862*/
v1 = dword_1077FAC0; /*0x1014d869*/
sub_10027E70(); /*0x1014d86f*/
if ( byte_1077F9C8 != 0 ) /*0x1014d87d*/
{
if ( byte_109DA8E8 != 0 ) /*0x1014d893*/
{
if ( dword_109DA8E0 == 11 ) /*0x1014d89c*/
sub_10169270(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014d8ab*/
if ( byte_109DA8E8 != 0 && dword_109DA8E0 == 11 ) /*0x1014d8c2*/
sub_10168ED0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014d8d1*/
}
sub_1014CB40(); /*0x1014d8d9*/
sub_10168ED0(a1: v0, a2: v1); /*0x1014d8e0*/
dword_1077FAB8 = 0; /*0x1014d8e8*/
dword_1077FABC = 0; /*0x1014d8ee*/
dword_1077FAC0 = 0; /*0x1014d8f4*/
if ( sub_100E40C0() != 0 ) /*0x1014d901*/
goto LABEL_14; /*0x1014d901*/
if ( sub_101681D0() != 0 ) /*0x1014d90a*/
goto LABEL_14; /*0x1014d90a*/
sub_101642E0(a1: 0); /*0x1014d91a*/
sub_101642E0(a1: 256); /*0x1014d925*/
sub_101642E0(a1: 257); /*0x1014d930*/
sub_101642E0(a1: 258); /*0x1014d93b*/
sub_101642E0(a1: 259); /*0x1014d946*/
sub_101642E0(a1: 512); /*0x1014d951*/
sub_101642E0(a1: 513); /*0x1014d95c*/
sub_101642E0(a1: 514); /*0x1014d967*/
sub_101642E0(a1: 515); /*0x1014d975*/
sub_101642E0(a1: 768); /*0x1014d980*/
sub_101642E0(a1: 1536); /*0x1014d98b*/
sub_101642E0(a1: 1537); /*0x1014d996*/
sub_101642E0(a1: 1538); /*0x1014d9a1*/
sub_101642E0(a1: 1539); /*0x1014d9ac*/
sub_101642E0(a1: 1024); /*0x1014d9b7*/
sub_101642E0(a1: 1025); /*0x1014d9c2*/
sub_101642E0(a1: 1280); /*0x1014d9d0*/
sub_101642E0(a1: 1792); /*0x1014d9db*/
sub_101642E0(a1: 2048); /*0x1014d9e6*/
sub_10164240(a1: 0); /*0x1014d9ed*/
sub_10164240(a1: 256); /*0x1014d9f8*/
sub_10164240(a1: 257); /*0x1014da03*/
sub_10164240(a1: 258); /*0x1014da0e*/
sub_10164240(a1: 259); /*0x1014da19*/
sub_10164240(a1: 512); /*0x1014da27*/
sub_10164240(a1: 513); /*0x1014da32*/
sub_10164240(a1: 514); /*0x1014da3d*/
sub_10164240(a1: 515); /*0x1014da48*/
sub_10164240(a1: 768); /*0x1014da53*/
sub_10164240(a1: 1536); /*0x1014da5e*/
sub_10164240(a1: 1537); /*0x1014da69*/
sub_10164240(a1: 1538); /*0x1014da74*/
sub_10164240(a1: 1539); /*0x1014da82*/
sub_10164240(a1: 1024); /*0x1014da8d*/
sub_10164240(a1: 1025); /*0x1014da98*/
sub_10164240(a1: 1280); /*0x1014daa3*/
sub_10164240(a1: 1792); /*0x1014daae*/
sub_10164240(a1: 2048); /*0x1014dab9*/
sub_101641A0(a1: 0); /*0x1014dac0*/
sub_101641A0(a1: 256); /*0x1014dacb*/
sub_101641A0(a1: 257); /*0x1014dad9*/
sub_101641A0(a1: 258); /*0x1014dae4*/
sub_101641A0(a1: 259); /*0x1014daef*/
sub_101641A0(a1: 512); /*0x1014dafa*/
sub_101641A0(a1: 513); /*0x1014db05*/
sub_101641A0(a1: 514); /*0x1014db10*/
sub_101641A0(a1: 515); /*0x1014db1b*/
sub_101641A0(a1: 768); /*0x1014db26*/
sub_101641A0(a1: 1536); /*0x1014db34*/
sub_101641A0(a1: 1537); /*0x1014db3f*/
sub_101641A0(a1: 1538); /*0x1014db4a*/
sub_101641A0(a1: 1539); /*0x1014db55*/
sub_101641A0(a1: 1024); /*0x1014db60*/
sub_101641A0(a1: 1025); /*0x1014db6b*/
sub_101641A0(a1: 1280); /*0x1014db76*/
sub_101641A0(a1: 1792); /*0x1014db81*/
sub_101641A0(a1: 2048); /*0x1014db8f*/
if ( sub_101643B0() != 0 ) /*0x1014dba0*/
{
LABEL_14:
CWnd::UnlockRenderTarget(this: v4); /*0x1014dbb6*/
return -1; /*0x1014dbbc*/
}
else
{
byte_1077F9C8 = 0; /*0x1014dba2*/
CWnd::UnlockRenderTarget(this: v4); /*0x1014dba8*/
return 0; /*0x1014dbae*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1014d87f*/
return -8; /*0x1014d886*/
}
}
