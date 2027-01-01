// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005620
// address: 0x10005620
// end: 0x10005a5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10005620(int this, int a2, int a3, int a4, int a5, int a6, int a7)
{
unsigned __int8 v9; // bl
unsigned int v10; // ebp
unsigned int v11; // edi
void *v12; // eax
void *v13; // eax
int (__cdecl *v14)(unsigned int, _DWORD, BOOL (*)()); // eax
void *v15; // edi
int v16; // ecx
int v17; // eax
int v18; // ebx
void *v19; // edi
int v20; // ecx
void (*v21)(void); // eax
void *v22; // [esp-10h] [ebp-30h]

if ( *(_DWORD *)(this + 760) != 1 ) /*0x10005642*/
return -3; /*0x10005658*/
if ( a3 == 0 ) /*0x10005661*/
return -2; /*0x10005677*/
v9 = *(_BYTE *)(a3 + 8); /*0x1000567b*/
v10 = *(_DWORD *)(a3 + 4); /*0x1000567f*/
v11 = *(_DWORD *)(a3 + 12); /*0x10005689*/
if ( v10 != 22050 && v10 != 32000 && v10 != 44100 && v10 != 48000 || v11 > 5 || v9 >= 2u && v9 != 0x81 && v9 != 2 ) /*0x100056f6*/
return -2; /*0x100056c5*/
sub_100052D0(this, a2: 3, a3: 0, a4: 0); /*0x10005700*/
if ( v9 == 2 ) /*0x1000570a*/
{
if ( sub_10003F50(this, lpLibFileName: Buffer) != 0 ) /*0x10005718*/
return -3; /*0x10005735*/
}
else
{
if ( byte_10799B20 == 1 ) /*0x1000573f*/
{
if ( sub_10003F50(this, lpLibFileName: dword_10799B28) != 0 ) /*0x1000574d*/
return -3; /*0x10005766*/
}
else if ( sub_10003F50(this, lpLibFileName: dword_10295514) != 0 /*0x10005785*/
&& sub_10003F50(this, lpLibFileName: "MX7_EmuHw.dll") != 0 )
{
return -3; /*0x10005785*/
}
if ( v9 != 0 ) /*0x10005789*/
{
v12 = operator new(Size: 0x50u); /*0x100057b5*/
if ( v12 != nullptr ) /*0x100057cb*/
v13 = (void *)sub_10005E30(a1: v12); /*0x100057cf*/
else
v13 = nullptr; /*0x100057dd*/
*(_DWORD *)(this + 764) = v13; /*0x100057e9*/
if ( v13 == nullptr && *(_DWORD *)(this + 768) != 0 /*0x1000581d*/
|| sub_10006060(a1: v13, a2: v9 != 1, a3: v10, a4: (int)sub_10005520) == 0 && *(_DWORD *)(this + 768) != 0 )
{
LABEL_43:
sub_10004030((HMODULE *)this); /*0x1000593c*/
return -3; /*0x1000595a*/
}
*(_DWORD *)(this + 792) = malloc(Size: 0x4B00u); /*0x10005832*/
*(_DWORD *)(this + 796) = malloc(Size: 0x4B00u); /*0x10005840*/
}
else
{
*(_DWORD *)(this + 772) = v10 / 0x64; /*0x10005795*/
}
}
*(_DWORD *)(this + 160) = v11; /*0x10005848*/
*(_BYTE *)(this + 164) = v9; /*0x1000584e*/
sub_10002280((_DWORD *)this); /*0x10005854*/
sub_10001000(a1: *(_DWORD *)(this + 780)); /*0x10005860*/
v22 = *(void **)(this + 812); /*0x1000587a*/
*(_DWORD *)(this + 804) = 0; /*0x1000587b*/
ResetEvent(hEvent: v22); /*0x10005881*/
ResetEvent(hEvent: *(HANDLE *)(this + 808)); /*0x1000588a*/
*(_DWORD *)(this + 800) = AfxBeginThread( /*0x1000589e*/
a1: (unsigned int (__cdecl *)(void *))sub_100040A0,
a2: (void *)(this + 804),
nPriority: 15,
StackSize: 0,
a5: 0,
a6: nullptr);
v14 = *(int (__cdecl **)(unsigned int, _DWORD, BOOL (*)()))(this + 728); /*0x100058a4*/
if ( v14 != nullptr && v14(a1: v10, a2: 0, a3: sub_10004080) < 0 ) /*0x100058c4*/
{
if ( *(_DWORD *)(this + 764) != 0 ) /*0x100058d2*/
{
sub_10005E80(); /*0x100058d4*/
v15 = *(void **)(this + 764); /*0x100058d9*/
if ( v15 != nullptr ) /*0x100058e1*/
{
sub_10005E70(a1: *(_DWORD *)(this + 764)); /*0x100058e5*/
j__free(Block: v15); /*0x100058eb*/
}
*(_DWORD *)(this + 764) = 0; /*0x100058f3*/
}
if ( *(_DWORD *)(this + 800) != 0 ) /*0x100058ff*/
{
SetEvent(hEvent: *(HANDLE *)(this + 808)); /*0x10005908*/
WaitForSingleObject(hHandle: *(HANDLE *)(*(_DWORD *)(this + 800) + 40), dwMilliseconds: 0xFFFFFFFF); /*0x1000591a*/
v16 = *(_DWORD *)(this + 800); /*0x10005920*/
if ( v16 != 0 ) /*0x10005928*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v16 + 4))(a1: v16, a2: 1); /*0x1000592e*/
*(_DWORD *)(this + 800) = 0; /*0x10005931*/
}
sub_10001080(); /*0x10005937*/
goto LABEL_43; /*0x10005937*/
}
if ( v11 == 5 /*0x100059a1*/
|| (v17 = sub_10005BF0(a1: a3, a2: a4, a3: a5, a4: a6, lpLibFileName: dword_10799C30), v18 = v17, v17 == -100)
|| v17 >= 0 )
{
v18 = 0; /*0x10005a59*/
}
else
{
if ( v17 != -2 ) /*0x100059aa*/
v18 = -1; /*0x100059ac*/
if ( *(_DWORD *)(this + 764) != 0 ) /*0x100059b7*/
{
sub_10005E80(); /*0x100059b9*/
v19 = *(void **)(this + 764); /*0x100059be*/
if ( v19 != nullptr ) /*0x100059c6*/
{
sub_10005E70(a1: *(_DWORD *)(this + 764)); /*0x100059ca*/
j__free(Block: v19); /*0x100059d0*/
}
*(_DWORD *)(this + 764) = 0; /*0x100059d8*/
}
if ( *(_DWORD *)(this + 800) != 0 ) /*0x100059e4*/
{
SetEvent(hEvent: *(HANDLE *)(this + 808)); /*0x100059ed*/
WaitForSingleObject(hHandle: *(HANDLE *)(*(_DWORD *)(this + 800) + 40), dwMilliseconds: 0xFFFFFFFF); /*0x100059ff*/
v20 = *(_DWORD *)(this + 800); /*0x10005a05*/
if ( v20 != 0 ) /*0x10005a0d*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v20 + 4))(a1: v20, a2: 1); /*0x10005a13*/
*(_DWORD *)(this + 800) = 0; /*0x10005a16*/
}
sub_10001080(); /*0x10005a1c*/
v21 = *(void (**)(void))(this + 732); /*0x10005a21*/
if ( v21 != nullptr ) /*0x10005a29*/
v21(); /*0x10005a2b*/
sub_10004030((HMODULE *)this); /*0x10005a2f*/
if ( v18 != 0 ) /*0x10005a36*/
return v18; /*0x10005a36*/
}
*(_DWORD *)(this + 760) = 3; /*0x10005a38*/
return v18; /*0x10005649*/
}
