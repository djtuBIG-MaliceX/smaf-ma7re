// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C4F0
// address: 0x1023c4f0
// end: 0x1023c5f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C4F0(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
unsigned int i; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x1023c4f9*/
return -2; /*0x1023c4f9*/
if ( a3 == 0 ) /*0x1023c505*/
return -2; /*0x1023c505*/
if ( (a3 & 1) != 0 ) /*0x1023c50d*/
return -2; /*0x1023c50d*/
v3 = a3 >> 1; /*0x1023c519*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x1023c523*/
return -2; /*0x1023c5ea*/
sub_1023B7D0(); /*0x1023c529*/
sub_100DF850(); /*0x1023c532*/
sub_1021E9D0(); /*0x1023c539*/
sub_100DF850(); /*0x1023c544*/
sub_100DF850(); /*0x1023c54d*/
sub_100DF850(); /*0x1023c560*/
sub_100DF850(); /*0x1023c569*/
sub_100DF850(); /*0x1023c571*/
for ( i = 0; i < v3; ++i ) /*0x1023c57d*/
{
sub_100DF850(); /*0x1023c584*/
sub_100DF850(); /*0x1023c591*/
sub_100DF850(); /*0x1023c59a*/
sub_100DF850(); /*0x1023c5a8*/
}
sub_1014AC10(); /*0x1023c5b5*/
v5 = (CWnd *)dword_10A909CC; /*0x1023c5ba*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023c5c4*/
--*(_DWORD *)dword_10A909CC; /*0x1023c5c7*/
if ( *(_DWORD *)v5 == 0 ) /*0x1023c5cc*/
sub_100DF850(); /*0x1023c5d5*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023c5dd*/
return 0; /*0x1023c5e2*/
}
