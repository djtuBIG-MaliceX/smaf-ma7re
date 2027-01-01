// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateAccessibleProxy@CWnd@@UAEJIJPAJ@Z
// address: 0x10290199
// end: 0x10290261
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::CreateAccessibleProxy(LPUNKNOWN *this, WPARAM wParam, IUnknown *a3, int *a4)
{
int v5; // edi
int (__stdcall **v6)(CMFCComObject<ATL::CAccessibleProxy> *, void *, int *); // ecx
int v7; // eax
LONG_PTR v8; // eax
LONG_PTR v9; // eax
CMFCComObject<ATL::CAccessibleProxy> *v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+14h] [ebp-4h]

v5 = -2147467259; /*0x102901ac*/
if ( a3 == (IUnknown *)-4 ) /*0x102901b1*/
{
v5 = ((int (__thiscall *)(LPUNKNOWN *))(*this)[34].lpVtbl)(a1: this); /*0x102901bf*/
if ( v5 >= 0 ) /*0x102901c3*/
{
if ( *(this + 10) != nullptr ) /*0x102901ce*/
{
v9 = LresultFromObject(riid: &riid, wParam, punk: *(this + 10)); /*0x10290243*/
*a4 = v9; /*0x1029024b*/
return 0; /*0x1029024d*/
}
else
{
v5 = CMFCComObject<ATL::CAccessibleProxy>::CreateInstance(a1: &v11); /*0x102901d9*/
if ( v5 >= 0 ) /*0x102901dd*/
{
a3 = nullptr; /*0x102901df*/
v6 = *(int (__stdcall ***)(CMFCComObject<ATL::CAccessibleProxy> *, void *, int *))v11; /*0x102901e6*/
v12 = 0; /*0x102901e8*/
if ( (*v6)(a1: v11, a2: &unk_107617C0, (int *)&a3) >= 0 ) /*0x102901fa*/
{
v7 = (int)a3; /*0x102901fc*/
*(this + 10) = a3; /*0x10290207*/
(*(void (__stdcall **)(int, char *, char *))(*(_DWORD *)v7 + 12))( /*0x1029020d*/
a1: v7,
a2: (char *)this + 44,
a3: (char *)this + 48);
v8 = LresultFromObject(riid: &riid, wParam, punk: *(this + 10)); /*0x1029021b*/
*a4 = v8; /*0x10290223*/
}
v12 = -1; /*0x10290228*/
v5 = 0; /*0x1029022c*/
if ( a3 != nullptr ) /*0x10290230*/
a3->lpVtbl->Release(This: a3); /*0x10290235*/
}
}
}
}
return v5; /*0x1029024f*/
}
