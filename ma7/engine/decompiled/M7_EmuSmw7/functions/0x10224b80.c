// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10224B80
// address: 0x10224b80
// end: 0x10224c99
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10224B80(CWnd *a1)
{
CWnd *v1; // ecx
int *v3; // eax
int *v4; // eax
int *v5; // eax

sub_10027E70(); /*0x10224b80*/
if ( byte_1078FF78 != 0 ) /*0x10224b8e*/
{
if ( a1 != nullptr && (unsigned int)a1 <= 2 ) /*0x10224bab*/
{
v3 = &dword_10790088; /*0x10224bb1*/
while ( *v3 == 0 ) /*0x10224bb8*/
{
v3 += 11; /*0x10224bbe*/
if ( (int)v3 > (int)&dword_10790214 ) /*0x10224bc6*/
{
v4 = &dword_10790240; /*0x10224bc8*/
while ( *v4 == 1 ) /*0x10224bd3*/
{
v4 += 8; /*0x10224bd9*/
if ( (int)v4 > (int)&dword_107902C0 ) /*0x10224be1*/
{
v5 = &dword_107902E0; /*0x10224be3*/
while ( *v5 == 0 ) /*0x10224bea*/
{
v5 += 7; /*0x10224bf0*/
if ( (int)v5 > (int)&dword_107902FC ) /*0x10224bf8*/
{
dword_1078FF7C = a1; /*0x10224bff*/
dword_10790248 = 100; /*0x10224c0a*/
dword_1079024C = 64; /*0x10224c10*/
dword_10790250 = 0; /*0x10224c15*/
dword_10790254 = 0; /*0x10224c1b*/
dword_10790268 = 100; /*0x10224c21*/
dword_1079026C = 64; /*0x10224c27*/
dword_10790270 = 0; /*0x10224c2c*/
dword_10790274 = 0; /*0x10224c32*/
dword_10790288 = 100; /*0x10224c38*/
dword_1079028C = 64; /*0x10224c3e*/
dword_10790290 = 0; /*0x10224c43*/
dword_10790294 = 0; /*0x10224c49*/
dword_107902A8 = 100; /*0x10224c4f*/
dword_107902AC = 64; /*0x10224c55*/
dword_107902B0 = 0; /*0x10224c5a*/
dword_107902B4 = 0; /*0x10224c60*/
dword_107902C8 = 100; /*0x10224c66*/
dword_107902CC = 64; /*0x10224c6c*/
dword_107902D0 = 0; /*0x10224c71*/
dword_107902D4 = 0; /*0x10224c77*/
CWnd::UnlockRenderTarget(this: (CWnd *)0x64); /*0x10224c7d*/
return 0; /*0x10224c84*/
}
}
goto LABEL_15; /*0x10224bea*/
}
}
break; /*0x10224bd3*/
}
}
LABEL_15:
CWnd::UnlockRenderTarget(this: a1); /*0x10224c85*/
return -1; /*0x10224c8a*/
}
else
{
CWnd::UnlockRenderTarget(this: a1); /*0x10224c8e*/
return -2; /*0x10224c93*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10224b90*/
return -8; /*0x10224b95*/
}
}
