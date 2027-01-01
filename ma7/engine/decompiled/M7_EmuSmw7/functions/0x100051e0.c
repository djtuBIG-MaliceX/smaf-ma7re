// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100051E0
// address: 0x100051e0
// end: 0x100052cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100051E0(int this)
{
void (*v3)(void); // eax
void *v4; // edi
int v5; // ecx
void (*v6)(void); // eax

if ( *(_DWORD *)(this + 760) != 3 ) /*0x100051ea*/
return -1; /*0x100051ec*/
v3 = *(void (**)(void))(this + 244); /*0x100051f1*/
if ( v3 != nullptr ) /*0x100051fc*/
v3(); /*0x100051fe*/
sub_10005E20(); /*0x10005200*/
if ( *(_DWORD *)(this + 764) != 0 ) /*0x1000520d*/
{
sub_10005E80(); /*0x10005210*/
v4 = *(void **)(this + 764); /*0x10005215*/
if ( v4 != nullptr ) /*0x1000521d*/
{
sub_10005E70(a1: *(_DWORD *)(this + 764)); /*0x10005221*/
j__free(Block: v4); /*0x10005227*/
}
*(_DWORD *)(this + 764) = 0; /*0x1000522f*/
}
if ( *(_DWORD *)(this + 792) != 0 ) /*0x1000523e*/
{
free(Block: *(void **)(this + 792)); /*0x10005241*/
*(_DWORD *)(this + 792) = 0; /*0x10005249*/
}
if ( *(_DWORD *)(this + 796) != 0 ) /*0x10005257*/
{
free(Block: *(void **)(this + 796)); /*0x1000525a*/
*(_DWORD *)(this + 796) = 0; /*0x10005262*/
}
if ( *(_DWORD *)(this + 800) != 0 ) /*0x1000526e*/
{
SetEvent(hEvent: *(HANDLE *)(this + 808)); /*0x10005277*/
WaitForSingleObject(hHandle: *(HANDLE *)(*(_DWORD *)(this + 800) + 40), dwMilliseconds: 0xFFFFFFFF); /*0x10005289*/
v5 = *(_DWORD *)(this + 800); /*0x1000528f*/
if ( v5 != 0 ) /*0x10005297*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v5 + 4))(a1: v5, a2: 1); /*0x1000529d*/
*(_DWORD *)(this + 800) = 0; /*0x100052a0*/
}
sub_10001080(); /*0x100052a6*/
v6 = *(void (**)(void))(this + 732); /*0x100052ab*/
if ( v6 != nullptr ) /*0x100052b4*/
v6(); /*0x100052b6*/
sub_10004030((HMODULE *)this); /*0x100052ba*/
*(_DWORD *)(this + 760) = 1; /*0x100052bf*/
return 0; /*0x100051ef*/
}
