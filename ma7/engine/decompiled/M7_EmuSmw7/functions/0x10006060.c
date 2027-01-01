// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10006060
// address: 0x10006060
// end: 0x100062a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10006060(char *this, char a2, int a3, int a4)
{
HANDLE ProcessHeap; // eax
unsigned __int16 *v6; // edi
unsigned int v7; // ecx
unsigned int v8; // ebx
HRESULT v9; // ebp
HWND DesktopWindow; // eax
int v11; // eax
HANDLE v12; // eax
unsigned int v13; // eax
int v14; // edx
unsigned int v15; // ebp
int v16; // ecx
int v17; // eax
int v18; // eax
_DWORD *v20; // [esp+3Ch] [ebp-7Ch]
int v21; // [esp+40h] [ebp-78h]
int v22; // [esp+44h] [ebp-74h] BYREF
int v23; // [esp+48h] [ebp-70h]
int v24; // [esp+4Ch] [ebp-6Ch]
int v25; // [esp+50h] [ebp-68h]
unsigned __int16 *v26; // [esp+54h] [ebp-64h]
int v27; // [esp+58h] [ebp-60h]
int v28; // [esp+5Ch] [ebp-5Ch]
int v29; // [esp+60h] [ebp-58h]
int v30; // [esp+64h] [ebp-54h]
_DWORD v31[20]; // [esp+68h] [ebp-50h] BYREF

*(this + 24) = a2; /*0x1000607e*/
*((_DWORD *)this + 7) = a3; /*0x10006081*/
*((_DWORD *)this + 8) = a4; /*0x10006084*/
*((_DWORD *)this + 5) = CreateEventA( /*0x10006091*/
lpEventAttributes: nullptr,
bManualReset: false,
bInitialState: false,
lpName: nullptr);
ProcessHeap = GetProcessHeap(); /*0x10006094*/
v6 = (unsigned __int16 *)HeapAlloc(hHeap: ProcessHeap, dwFlags: 8u, dwBytes: 0x12u); /*0x100060a1*/
*v6 = 1; /*0x100060a3*/
v6[1] = 2; /*0x100060a8*/
v6[7] = 16; /*0x100060ae*/
v7 = 4 * *((_DWORD *)this + 7); /*0x100060b9*/
*((_DWORD *)v6 + 1) = *((_DWORD *)this + 7); /*0x100060bc*/
v6[6] = 4; /*0x100060bf*/
*((_DWORD *)v6 + 2) = v7; /*0x100060c5*/
v6[8] = 18; /*0x100060c8*/
if ( *(this + 24) != 0 ) /*0x100060d8*/
{
v8 = v7 / 0x32; /*0x100060de*/
*((_DWORD *)this + 19) = 5; /*0x100060e1*/
}
else
{
v8 = v7 / 0x64; /*0x100060ee*/
*((_DWORD *)this + 19) = 10; /*0x100060f1*/
}
if ( (v8 & 3) != 0 ) /*0x100060fb*/
v8 = (v8 & 0xFFFFFFFC) + 4; /*0x10006100*/
v21 = v8 * *((_DWORD *)this + 19); /*0x10006109*/
*((_DWORD *)this + 11) = v8; /*0x10006111*/
*((_DWORD *)this + 12) = v6[6]; /*0x1000611a*/
*((_DWORD *)this + 14) = 0; /*0x1000611d*/
*((_DWORD *)this + 15) = 0; /*0x10006120*/
*((_DWORD *)this + 16) = 0; /*0x10006123*/
*((_DWORD *)this + 17) = 0; /*0x10006126*/
*((_DWORD *)this + 18) = 0; /*0x10006129*/
v20 = this + 4; /*0x1000612c*/
v9 = DirectSoundCreate(pcGuidDevice: nullptr, ppDS: (LPDIRECTSOUND *)this + 1, pUnkOuter: nullptr); /*0x10006135*/
if ( v9 == 0 ) /*0x10006139*/
{
DesktopWindow = GetDesktopWindow(); /*0x1000613b*/
v9 = (*(int (__stdcall **)(_DWORD, HWND, int))(*(_DWORD *)*v20 + 24))(a1: *v20, a2: DesktopWindow, a3: 2); /*0x10006150*/
if ( v9 == 0 ) /*0x10006154*/
{
v22 = 0; /*0x1000615e*/
v23 = 0; /*0x10006162*/
v24 = 0; /*0x10006166*/
v25 = 0; /*0x1000616a*/
v26 = nullptr; /*0x1000616e*/
v27 = 0; /*0x10006172*/
v28 = 0; /*0x10006176*/
v29 = 0; /*0x1000617a*/
v30 = 0; /*0x1000617e*/
v11 = *v20; /*0x10006182*/
v22 = 36; /*0x1000618e*/
v23 = 98560; /*0x10006196*/
v24 = v21; /*0x1000619e*/
v26 = v6; /*0x100061a2*/
v9 = (*(int (__stdcall **)(int, int *, char *, _DWORD))(*(_DWORD *)v11 + 12))( /*0x100061ac*/
a1: v11,
a2: &v22,
a3: this + 8,
a4: 0);
}
}
v12 = GetProcessHeap(); /*0x100061b1*/
HeapFree(hHeap: v12, dwFlags: 0, lpMem: v6); /*0x100061b8*/
if ( v9 != 0 ) /*0x100061c2*/
goto LABEL_15; /*0x100061c2*/
*((_DWORD *)this + 4) = CreateEventA( /*0x100061d6*/
lpEventAttributes: nullptr,
bManualReset: false,
bInitialState: false,
lpName: "DSNotifyEvent");
v13 = (***((int (__stdcall ****)(_DWORD, void *, char *))this + 2))( /*0x100061e4*/
a1: *((_DWORD *)this + 2),
a2: &unk_10295798,
a3: this + 12);
if ( v13 != 0 ) /*0x100061e8*/
goto LABEL_15; /*0x100061e8*/
if ( *((_DWORD *)this + 19) != 0 ) /*0x100061ef*/
{
v14 = *((_DWORD *)this + 4); /*0x100061f1*/
v15 = *((_DWORD *)this + 19); /*0x100061f4*/
v16 = 0; /*0x100061f6*/
do /*0x1000620d*/
{
v31[2 * v13] = v16; /*0x10006200*/
v31[2 * v13++ + 1] = v14; /*0x10006204*/
v16 += v8; /*0x10006209*/
}
while ( v13 < v15 ); /*0x1000620d*/
}
if ( (*(int (__stdcall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 3) + 12))( /*0x10006222*/
a1: *((_DWORD *)this + 3),
a2: *((_DWORD *)this + 19),
a3: v31) != 0 )
{
LABEL_15:
v17 = *((_DWORD *)this + 3); /*0x10006226*/
if ( v17 != 0 ) /*0x1000622b*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v17 + 8))(a1: *((_DWORD *)this + 3)); /*0x10006230*/
*((_DWORD *)this + 3) = 0; /*0x10006233*/
}
if ( *((_DWORD *)this + 4) != 0 ) /*0x1000623b*/
{
CloseHandle(hObject: *((HANDLE *)this + 4)); /*0x1000623e*/
*((_DWORD *)this + 4) = 0; /*0x10006244*/
}
v18 = *((_DWORD *)this + 2); /*0x10006247*/
if ( v18 != 0 ) /*0x1000624c*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v18 + 8))(a1: *((_DWORD *)this + 2)); /*0x10006251*/
*((_DWORD *)this + 2) = 0; /*0x10006254*/
}
if ( *v20 != 0 ) /*0x1000625f*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)*v20 + 8))(a1: *v20); /*0x10006264*/
*v20 = 0; /*0x10006267*/
}
return 0; /*0x1000626c*/
}
else
{
*((_DWORD *)this + 9) = AfxBeginThread( /*0x1000628c*/
a1: (unsigned int (__cdecl *)(void *))sub_10005EF0,
a2: this,
nPriority: 15,
StackSize: 0,
a5: 0,
a6: nullptr);
(*(void (__stdcall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 2) + 48))( /*0x10006297*/
a1: *((_DWORD *)this + 2),
a2: 0,
a3: 0,
a4: 1);
return 1; /*0x1000629d*/
}
}
