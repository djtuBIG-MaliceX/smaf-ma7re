// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000CB20
// address: 0x1000cb20
// end: 0x1000cc39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000CB20(CWnd *a1)
{
CWnd *v1; // ecx
int *v3; // eax
int *v4; // eax
int *v5; // eax

sub_10027E70(); /*0x1000cb20*/
if ( byte_10767140 != 0 ) /*0x1000cb2e*/
{
if ( a1 != nullptr && (unsigned int)a1 <= 2 ) /*0x1000cb4b*/
{
v3 = &dword_1076725C; /*0x1000cb51*/
while ( *v3 == 0 ) /*0x1000cb58*/
{
v3 += 11; /*0x1000cb5e*/
if ( (int)v3 > (int)&dword_107673E8 ) /*0x1000cb66*/
{
v4 = &dword_10767414; /*0x1000cb68*/
while ( *v4 == 1 ) /*0x1000cb73*/
{
v4 += 8; /*0x1000cb79*/
if ( (int)v4 > (int)&dword_10767494 ) /*0x1000cb81*/
{
v5 = &dword_107674B4; /*0x1000cb83*/
while ( *v5 == 0 ) /*0x1000cb8a*/
{
v5 += 7; /*0x1000cb90*/
if ( (int)v5 > (int)&dword_107674D0 ) /*0x1000cb98*/
{
dword_10767144 = a1; /*0x1000cb9f*/
dword_1076741C = 100; /*0x1000cbaa*/
dword_10767420 = 64; /*0x1000cbb0*/
dword_10767424 = 0; /*0x1000cbb5*/
dword_10767428 = 0; /*0x1000cbbb*/
dword_1076743C = 100; /*0x1000cbc1*/
dword_10767440 = 64; /*0x1000cbc7*/
dword_10767444 = 0; /*0x1000cbcc*/
dword_10767448 = 0; /*0x1000cbd2*/
dword_1076745C = 100; /*0x1000cbd8*/
dword_10767460 = 64; /*0x1000cbde*/
dword_10767464 = 0; /*0x1000cbe3*/
dword_10767468 = 0; /*0x1000cbe9*/
dword_1076747C = 100; /*0x1000cbef*/
dword_10767480 = 64; /*0x1000cbf5*/
dword_10767484 = 0; /*0x1000cbfa*/
dword_10767488 = 0; /*0x1000cc00*/
dword_1076749C = 100; /*0x1000cc06*/
dword_107674A0 = 64; /*0x1000cc0c*/
dword_107674A4 = 0; /*0x1000cc11*/
dword_107674A8 = 0; /*0x1000cc17*/
CWnd::UnlockRenderTarget(this: (CWnd *)0x64); /*0x1000cc1d*/
return 0; /*0x1000cc24*/
}
}
goto LABEL_15; /*0x1000cb8a*/
}
}
break; /*0x1000cb73*/
}
}
LABEL_15:
CWnd::UnlockRenderTarget(this: a1); /*0x1000cc25*/
return -1; /*0x1000cc2a*/
}
else
{
CWnd::UnlockRenderTarget(this: a1); /*0x1000cc2e*/
return -2; /*0x1000cc33*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1000cb30*/
return -8; /*0x1000cb35*/
}
}
