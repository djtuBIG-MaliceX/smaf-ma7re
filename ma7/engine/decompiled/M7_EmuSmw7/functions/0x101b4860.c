// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B4860
// address: 0x101b4860
// end: 0x101b4bc1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B4860()
{
int v0; // esi
int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx

v0 = dword_10787D90; /*0x101b4862*/
v1 = dword_10787D98; /*0x101b4869*/
sub_10027E70(); /*0x101b486f*/
if ( byte_10787CA0 != 0 ) /*0x101b487d*/
{
if ( byte_10A1AB50 != 0 ) /*0x101b4893*/
{
if ( dword_10A1AB48 == 11 ) /*0x101b489c*/
sub_101D0C90(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b48ab*/
if ( byte_10A1AB50 != 0 && dword_10A1AB48 == 11 ) /*0x101b48c2*/
sub_101D08F0(a1: dword_10A1AB40, a2: dword_10A1AB44); /*0x101b48d1*/
}
sub_101B3B40(); /*0x101b48d9*/
sub_101D08F0(a1: v0, a2: v1); /*0x101b48e0*/
dword_10787D90 = 0; /*0x101b48e8*/
dword_10787D94 = 0; /*0x101b48ee*/
dword_10787D98 = 0; /*0x101b48f4*/
if ( sub_100E40C0() != 0 ) /*0x101b4901*/
goto LABEL_14; /*0x101b4901*/
if ( sub_101CFBF0() != 0 ) /*0x101b490a*/
goto LABEL_14; /*0x101b490a*/
sub_101CBA20(a1: 0); /*0x101b491a*/
sub_101CBA20(a1: 256); /*0x101b4925*/
sub_101CBA20(a1: 257); /*0x101b4930*/
sub_101CBA20(a1: 258); /*0x101b493b*/
sub_101CBA20(a1: 259); /*0x101b4946*/
sub_101CBA20(a1: 512); /*0x101b4951*/
sub_101CBA20(a1: 513); /*0x101b495c*/
sub_101CBA20(a1: 514); /*0x101b4967*/
sub_101CBA20(a1: 515); /*0x101b4975*/
sub_101CBA20(a1: 768); /*0x101b4980*/
sub_101CBA20(a1: 1536); /*0x101b498b*/
sub_101CBA20(a1: 1537); /*0x101b4996*/
sub_101CBA20(a1: 1538); /*0x101b49a1*/
sub_101CBA20(a1: 1539); /*0x101b49ac*/
sub_101CBA20(a1: 1024); /*0x101b49b7*/
sub_101CBA20(a1: 1025); /*0x101b49c2*/
sub_101CBA20(a1: 1280); /*0x101b49d0*/
sub_101CBA20(a1: 1792); /*0x101b49db*/
sub_101CBA20(a1: 2048); /*0x101b49e6*/
sub_101CB980(a1: 0); /*0x101b49ed*/
sub_101CB980(a1: 256); /*0x101b49f8*/
sub_101CB980(a1: 257); /*0x101b4a03*/
sub_101CB980(a1: 258); /*0x101b4a0e*/
sub_101CB980(a1: 259); /*0x101b4a19*/
sub_101CB980(a1: 512); /*0x101b4a27*/
sub_101CB980(a1: 513); /*0x101b4a32*/
sub_101CB980(a1: 514); /*0x101b4a3d*/
sub_101CB980(a1: 515); /*0x101b4a48*/
sub_101CB980(a1: 768); /*0x101b4a53*/
sub_101CB980(a1: 1536); /*0x101b4a5e*/
sub_101CB980(a1: 1537); /*0x101b4a69*/
sub_101CB980(a1: 1538); /*0x101b4a74*/
sub_101CB980(a1: 1539); /*0x101b4a82*/
sub_101CB980(a1: 1024); /*0x101b4a8d*/
sub_101CB980(a1: 1025); /*0x101b4a98*/
sub_101CB980(a1: 1280); /*0x101b4aa3*/
sub_101CB980(a1: 1792); /*0x101b4aae*/
sub_101CB980(a1: 2048); /*0x101b4ab9*/
sub_101CB8E0(a1: 0); /*0x101b4ac0*/
sub_101CB8E0(a1: 256); /*0x101b4acb*/
sub_101CB8E0(a1: 257); /*0x101b4ad9*/
sub_101CB8E0(a1: 258); /*0x101b4ae4*/
sub_101CB8E0(a1: 259); /*0x101b4aef*/
sub_101CB8E0(a1: 512); /*0x101b4afa*/
sub_101CB8E0(a1: 513); /*0x101b4b05*/
sub_101CB8E0(a1: 514); /*0x101b4b10*/
sub_101CB8E0(a1: 515); /*0x101b4b1b*/
sub_101CB8E0(a1: 768); /*0x101b4b26*/
sub_101CB8E0(a1: 1536); /*0x101b4b34*/
sub_101CB8E0(a1: 1537); /*0x101b4b3f*/
sub_101CB8E0(a1: 1538); /*0x101b4b4a*/
sub_101CB8E0(a1: 1539); /*0x101b4b55*/
sub_101CB8E0(a1: 1024); /*0x101b4b60*/
sub_101CB8E0(a1: 1025); /*0x101b4b6b*/
sub_101CB8E0(a1: 1280); /*0x101b4b76*/
sub_101CB8E0(a1: 1792); /*0x101b4b81*/
sub_101CB8E0(a1: 2048); /*0x101b4b8f*/
if ( sub_101CBAF0() != 0 ) /*0x101b4ba0*/
{
LABEL_14:
CWnd::UnlockRenderTarget(this: v4); /*0x101b4bb6*/
return -1; /*0x101b4bbc*/
}
else
{
byte_10787CA0 = 0; /*0x101b4ba2*/
CWnd::UnlockRenderTarget(this: v4); /*0x101b4ba8*/
return 0; /*0x101b4bae*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b487f*/
return -8; /*0x101b4886*/
}
}
