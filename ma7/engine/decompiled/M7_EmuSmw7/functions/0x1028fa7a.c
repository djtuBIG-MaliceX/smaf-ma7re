// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnWndMsg@CWnd@@MAEHIIJPAJ@Z
// address: 0x1028fa7a
// end: 0x1028ff81
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnWndMsg(LPARAM *this, unsigned int a2, unsigned int a3, HWND a4, int *a5)
{
int v6; // eax
HWND *v8; // eax
int v9; // eax
_DWORD *v10; // ebx
int v11; // eax
const struct AFX_MSGMAP_ENTRY *v12; // eax
int (__thiscall *v13)(LPARAM *, CDC *); // ebx
int v14; // eax
const struct AFX_MSGMAP_ENTRY *i; // eax
int v17; // eax
HWND *v18; // eax
HWND *v19; // eax
int v20; // eax
void *v21; // eax
int v22; // esi
CWnd *v23; // eax
int v24; // eax
void *ValueAt; // eax
int v26; // eax
int v27; // eax
HWND *v28; // eax
HWND *v29; // eax
int v30; // eax
HWND *v31; // eax
CDC *v32; // eax
HWND *v33; // eax
HWND *v34; // eax
HWND *v35; // [esp-8h] [ebp-88h]
HWND *v36; // [esp-8h] [ebp-88h]
CDC *v37; // [esp-4h] [ebp-84h]
HWND *v38; // [esp-4h] [ebp-84h]
struct CMenu *v39; // [esp-4h] [ebp-84h]
int v40; // [esp-4h] [ebp-84h]
unsigned int v41; // [esp-4h] [ebp-84h]
unsigned int v42; // [esp-4h] [ebp-84h]
HWND *v43; // [esp-4h] [ebp-84h]
HWND *v44; // [esp-4h] [ebp-84h]
_BYTE v45[28]; // [esp+Ch] [ebp-74h] BYREF
void *v46; // [esp+28h] [ebp-58h]
void *v47; // [esp+58h] [ebp-28h]
_BYTE v48[4]; // [esp+5Ch] [ebp-24h] BYREF
int v49; // [esp+60h] [ebp-20h]
int v50; // [esp+6Ch] [ebp-14h]
int v51; // [esp+70h] [ebp-10h] BYREF
int v52; // [esp+7Ch] [ebp-4h]
unsigned int v53; // [esp+88h] [ebp+8h]
HWND v54; // [esp+8Ch] [ebp+Ch]
HWND MessageEntry; // [esp+90h] [ebp+10h]

v51 = 0; /*0x1028fa87*/
if ( a2 != 273 ) /*0x1028fa99*/
{
if ( a2 == 78 ) /*0x1028fab9*/
{
if ( *(_DWORD *)a4 != 0 ) /*0x1028fac1*/
{
v6 = (*(int (__thiscall **)(LPARAM *, unsigned int, HWND, int *))(*this + 236))( /*0x1028fad3*/
a1: this,
a2: a3,
a3: a4,
a4: &v51);
LABEL_96:
if ( v6 != 0 ) /*0x1028ff3b*/
goto LABEL_103; /*0x1028ff3b*/
}
}
else
{
if ( a2 == 6 ) /*0x1028fae4*/
{
v8 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fae7*/
_AfxHandleActivate(a1: this, wParam: a3, a3: (CWnd *)v8); /*0x1028faf1*/
}
if ( a2 == 32 && _AfxHandleSetCursor(a1: (CWnd *)this, a2: (__int16)a4, a3: (unsigned int)a4 >> 16) != 0 ) /*0x1028fb0d*/
goto LABEL_94; /*0x1028fb0d*/
v9 = *(this + 18); /*0x1028fb13*/
if ( v9 != 0 /*0x1028fb66*/
&& *(int *)(v9 + 112) > 0
&& (a2 >= 0x200 && a2 <= 0x209 || a2 >= 0x100 && a2 <= 0x10F || a2 >= 0x281 && a2 <= 0x291)
&& (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int, HWND, int *))(*(_DWORD *)*(this + 18) + 148))(
a1: *(this + 18),
a2,
a3,
a4,
a5: &v51) != 0 )
{
goto LABEL_103; /*0x1028fb66*/
}
v50 = (*(int (__thiscall **)(LPARAM *))(*this + 40))(a1: this); /*0x1028fb75*/
AfxLockGlobals(a1: 7); /*0x1028fb83*/
v10 = (_DWORD *)((char *)&unk_10AB5AA0 + 12 * (((unsigned __int16)a2 ^ (unsigned __int16)v50) & 0x1FF)); /*0x1028fb8e*/
v11 = v50; /*0x1028fb97*/
if ( a2 == *v10 && v50 == v10[2] ) /*0x1028fb9f*/
{
MessageEntry = (HWND)v10[1]; /*0x1028fba6*/
AfxUnlockGlobals(a1: 7); /*0x1028fba9*/
if ( MessageEntry != nullptr ) /*0x1028fbb0*/
{
if ( a2 < 0xC000 ) /*0x1028fbbd*/
{
LABEL_29:
v13 = *((int (__thiscall **)(LPARAM *, CDC *))MessageEntry + 5); /*0x1028fc00*/
v14 = *((_DWORD *)MessageEntry + 4); /*0x1028fc03*/
switch ( v14 ) /*0x1028fc12*/
{
case 1: /*0x1028fc12*/
v37 = CDC::FromHandle(a1: (HDC)a3); /*0x1028fc80*/
v17 = v13(a1: this, a2: v37); /*0x1028fc81*/
goto LABEL_102; /*0x1028fc81*/
case 2: /*0x1028fc12*/
case 3: /*0x1028fc12*/
case 4: /*0x1028fc12*/
case 24: /*0x1028fc12*/
case 25: /*0x1028fc12*/
v17 = v13(a1: this, a2: (CDC *)a3); /*0x1028fc89*/
goto LABEL_102; /*0x1028fc89*/
case 5: /*0x1028fc12*/
case 12: /*0x1028fc12*/
v39 = (struct CMenu *)((unsigned int)a4 >> 16); /*0x1028fc9f*/
v35 = (HWND *)(unsigned __int16)a4; /*0x1028fca3*/
v18 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fca7*/
goto LABEL_58; /*0x1028fcac*/
case 6: /*0x1028fc12*/
v19 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fcb5*/
v17 = ((int (__thiscall *)(LPARAM *, HWND *, HWND))v13)(a1: this, a2: v19, a3: a4); /*0x1028fcba*/
goto LABEL_102; /*0x1028fcba*/
case 7: /*0x1028fc12*/
case 13: /*0x1028fc12*/
v17 = v13(a1: this, a2: (CDC *)a4); /*0x1028fd88*/
goto LABEL_102; /*0x1028fd88*/
case 8: /*0x1028fc12*/
CDC::CDC(this: (CDC *)v48); /*0x1028fcc2*/
v20 = *((_DWORD *)a4 + 1); /*0x1028fcc7*/
v52 = 0; /*0x1028fcca*/
v49 = v20; /*0x1028fcd1*/
CWnd::CWnd(this: (CWnd *)v45); /*0x1028fcd4*/
v21 = *(void **)a4; /*0x1028fcd9*/
v22 = *((_DWORD *)a4 + 2); /*0x1028fcdb*/
LOBYTE(v52) = 1; /*0x1028fcdf*/
v46 = v21; /*0x1028fce3*/
v23 = CWnd::FromHandlePermanent(a1: (unsigned int)v21); /*0x1028fce6*/
if ( v23 == nullptr ) /*0x1028fced*/
{
v24 = *(this + 18); /*0x1028fcef*/
if ( v24 != 0 ) /*0x1028fcf4*/
{
ValueAt = CMapPtrToPtr::GetValueAt(this: (CMapPtrToPtr *)(v24 + 32), a2: (unsigned int)v46); /*0x1028fcfc*/
if ( ValueAt != nullptr ) /*0x1028fd03*/
v47 = ValueAt; /*0x1028fd05*/
}
v23 = (CWnd *)v45; /*0x1028fd08*/
}
v26 = ((int (__thiscall *)(LPARAM *, _BYTE *, CWnd *, int))v13)(a1: this, a2: v48, a3: v23, a4: v22); /*0x1028fd13*/
v49 = 0; /*0x1028fd15*/
v46 = nullptr; /*0x1028fd19*/
v51 = v26; /*0x1028fd20*/
LOBYTE(v52) = 0; /*0x1028fd23*/
CWnd::~CWnd(this: (CWnd *)v45); /*0x1028fd27*/
goto LABEL_50; /*0x1028fd2c*/
case 9: /*0x1028fc12*/
CDC::CDC(this: (CDC *)v48); /*0x1028fd31*/
v40 = *((_DWORD *)a4 + 2); /*0x1028fd39*/
v49 = *((_DWORD *)a4 + 1); /*0x1028fd3c*/
v52 = 2; /*0x1028fd45*/
v27 = ((int (__thiscall *)(LPARAM *, _BYTE *, int))v13)(a1: this, a2: v48, a3: v40); /*0x1028fd4c*/
v49 = 0; /*0x1028fd4e*/
v51 = v27; /*0x1028fd52*/
LABEL_50:
v52 = -1; /*0x1028fd55*/
CDC::~CDC(this: (CDC *)v48); /*0x1028fd5c*/
goto LABEL_103; /*0x1028fd61*/
case 10: /*0x1028fc12*/
v39 = (struct CMenu *)HIWORD(a3); /*0x1028fd6c*/
v28 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fd6e*/
goto LABEL_57; /*0x1028fd73*/
case 11: /*0x1028fc12*/
v17 = ((int (__thiscall *)(LPARAM *, _DWORD, unsigned int))v13)( /*0x1028fd80*/
a1: this,
a2: (unsigned __int16)a3,
a3: HIWORD(a3));
goto LABEL_102; /*0x1028fd80*/
case 14: /*0x1028fc12*/
case 44: /*0x1028fc12*/
v17 = ((int (__thiscall *)(LPARAM *, unsigned int, HWND))v13)(a1: this, a2: a3, a3: a4); /*0x1028fd93*/
goto LABEL_102; /*0x1028fd93*/
case 15: /*0x1028fc12*/
v39 = CMenu::FromHandle(a1: (HMENU)a4); /*0x1028fd9e*/
v28 = (HWND *)HIWORD(a3); /*0x1028fda2*/
LABEL_57:
v35 = v28; /*0x1028fda5*/
v18 = (HWND *)(unsigned __int16)a3; /*0x1028fda6*/
LABEL_58:
v17 = ((int (__thiscall *)(LPARAM *, HWND *, HWND *, struct CMenu *))v13)( /*0x1028fdaa*/
a1: this,
a2: v18,
a3: v35,
a4: v39);
goto LABEL_102; /*0x1028fdaf*/
case 16: /*0x1028fc12*/
((void (__thiscall *)(LPARAM *))v13)(a1: this); /*0x1028fdb6*/
goto LABEL_103; /*0x1028fdb8*/
case 17: /*0x1028fc12*/
v13(a1: this, a2: (CDC *)a3); /*0x1028fdc0*/
goto LABEL_103; /*0x1028fdc0*/
case 18: /*0x1028fc12*/
case 27: /*0x1028fc12*/
case 42: /*0x1028fc12*/
case 47: /*0x1028fc12*/
v38 = (HWND *)a4; /*0x1028fed1*/
goto LABEL_86; /*0x1028fed1*/
case 19: /*0x1028fc12*/
v41 = HIWORD(a3); /*0x1028fdcb*/
v29 = (HWND *)(unsigned __int16)a3; /*0x1028fdcc*/
goto LABEL_62; /*0x1028fdcc*/
case 20: /*0x1028fc12*/
v41 = SHIWORD(a4); /*0x1028fdde*/
v29 = (HWND *)(__int16)a4; /*0x1028fddf*/
goto LABEL_62; /*0x1028fde2*/
case 21: /*0x1028fc12*/
case 22: /*0x1028fc12*/
v42 = (unsigned int)a4 >> 16; /*0x1028fde9*/
v30 = (unsigned __int16)a4; /*0x1028fdea*/
goto LABEL_92; /*0x1028fded*/
case 23: /*0x1028fc12*/
v38 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fc94*/
LABEL_86:
((void (__thiscall *)(LPARAM *, unsigned int, HWND *))v13)(a1: this, a2: a3, a3: v38); /*0x1028fed2*/
goto LABEL_103; /*0x1028fed9*/
case 26: /*0x1028fc12*/
case 37: /*0x1028fc12*/
case 46: /*0x1028fc12*/
v17 = ((int (__thiscall *)(LPARAM *))v13)(a1: this); /*0x1028feca*/
goto LABEL_102; /*0x1028fecc*/
case 28: /*0x1028fc12*/
v43 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fdfa*/
v36 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fe01*/
v31 = (HWND *)(*(this + 7) == (_DWORD)a4); /*0x1028fe07*/
goto LABEL_66; /*0x1028fe07*/
case 29: /*0x1028fc12*/
v32 = CDC::FromHandle(a1: (HDC)a3); /*0x1028fe13*/
goto LABEL_68; /*0x1028fe13*/
case 30: /*0x1028fc12*/
v32 = CMenu::FromHandle(a1: (HMENU)a3); /*0x1028fe21*/
goto LABEL_68; /*0x1028fe26*/
case 31: /*0x1028fc12*/
v43 = (HWND *)((unsigned int)a4 >> 16); /*0x1028fe2d*/
v36 = (HWND *)(unsigned __int16)a4; /*0x1028fe31*/
v31 = (HWND *)CMenu::FromHandle(a1: (HMENU)a3); /*0x1028fe35*/
goto LABEL_66; /*0x1028fe3a*/
case 32: /*0x1028fc12*/
v32 = (CDC *)CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fe3f*/
goto LABEL_68; /*0x1028fe3f*/
case 33: /*0x1028fc12*/
v32 = (CDC *)CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fe42*/
LABEL_68:
v13(a1: this, a2: v32); /*0x1028fe18*/
goto LABEL_103; /*0x1028fe19*/
case 34: /*0x1028fc12*/
v43 = (HWND *)((unsigned int)a4 >> 16); /*0x1028fe4e*/
v33 = (HWND *)(unsigned __int16)a4; /*0x1028fe4f*/
goto LABEL_76; /*0x1028fe52*/
case 35: /*0x1028fc12*/
v33 = (HWND *)(__int16)a4; /*0x1028fe54*/
v43 = (HWND *)SHIWORD(a4); /*0x1028fe5d*/
LABEL_76:
v36 = v33; /*0x1028fe5e*/
v31 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fe62*/
goto LABEL_66; /*0x1028fe67*/
case 36: /*0x1028fc12*/
v41 = (unsigned int)a4; /*0x1028fe69*/
v29 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a3); /*0x1028fe6d*/
LABEL_62:
((void (__thiscall *)(LPARAM *, HWND *, unsigned int))v13)(a1: this, a2: v29, a3: v41); /*0x1028fdd0*/
goto LABEL_103; /*0x1028fdd1*/
case 38: /*0x1028fc12*/
v43 = (HWND *)HIWORD(a3); /*0x1028fe7d*/
v34 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fe7f*/
goto LABEL_90; /*0x1028fe84*/
case 39: /*0x1028fc12*/
case 40: /*0x1028fc12*/
v53 = (__int16)a3; /*0x1028fe95*/
v54 = (HWND)SHIWORD(a3); /*0x1028fe98*/
if ( v14 == 39 ) /*0x1028fe9b*/
{
v44 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))a4); /*0x1028fea3*/
((void (__thiscall *)(LPARAM *, unsigned int, HWND, HWND *))v13)(a1: this, a2: v53, a3: v54, a4: v44); /*0x1028feaa*/
}
else
{
((void (__thiscall *)(LPARAM *, unsigned int, HWND))v13)(a1: this, a2: v53, a3: v54); /*0x1028feb2*/
}
goto LABEL_103; /*0x1028feaa*/
case 41: /*0x1028fc12*/
case 48: /*0x1028fc12*/
v13(a1: this, a2: (CDC *)a4); /*0x1028fee1*/
goto LABEL_103; /*0x1028fee1*/
case 43: /*0x1028fc12*/
case 51: /*0x1028fc12*/
((void (__thiscall *)(LPARAM *, unsigned int, HWND))v13)(a1: this, a2: a3, a3: a4); /*0x1028ff13*/
goto LABEL_94; /*0x1028ff13*/
case 45: /*0x1028fc12*/
v17 = ((int (__thiscall *)(LPARAM *, _DWORD, _DWORD))v13)(a1: this, a2: (__int16)a4, a3: SHIWORD(a4)); /*0x1028fec1*/
goto LABEL_102; /*0x1028fec1*/
case 49: /*0x1028fc12*/
v43 = (HWND *)a4; /*0x1028feeb*/
v34 = (HWND *)HIWORD(a3); /*0x1028feec*/
LABEL_90:
v36 = v34; /*0x1028feef*/
v31 = (HWND *)(unsigned __int16)a3; /*0x1028fef0*/
LABEL_66:
((void (__thiscall *)(LPARAM *, HWND *, HWND *, HWND *))v13)(a1: this, a2: v31, a3: v36, a4: v43); /*0x1028fe0a*/
break; /*0x1028fe0b*/
case 50: /*0x1028fc12*/
v30 = (__int16)a4; /*0x1028fef9*/
v42 = SHIWORD(a4); /*0x1028ff02*/
LABEL_92:
((void (__thiscall *)(LPARAM *, unsigned int, int, unsigned int))v13)( /*0x1028ff03*/
a1: this,
a2: a3,
a3: v30,
a4: v42);
break; /*0x1028ff0b*/
case 52: /*0x1028fc12*/
v6 = ((int (__thiscall *)(LPARAM *, _DWORD, unsigned int, _DWORD, unsigned int))v13)( /*0x1028ff34*/
a1: this,
a2: (unsigned __int16)a3,
a3: HIWORD(a3),
(unsigned __int16)a4,
a5: (unsigned int)a4 >> 16);
v51 = v6; /*0x1028ff36*/
goto LABEL_96; /*0x1028ff36*/
case 65: /*0x1028fc12*/
v51 = ((int (__thiscall *)(LPARAM *))v13)(a1: this); /*0x1028ff48*/
if ( v51 != 0 ) /*0x1028ff4b*/
return 0; /*0x1028ff4b*/
goto LABEL_103; /*0x1028ff4b*/
default:
goto LABEL_103;
}
}
else
{
LABEL_101:
v17 = (*((int (__thiscall **)(LPARAM *, unsigned int, HWND))MessageEntry + 5))(a1: this, a2: a3, a3: a4); /*0x1028ff5c*/
LABEL_102:
v51 = v17; /*0x1028ff6a*/
}
goto LABEL_103; /*0x1028ff6a*/
}
}
else
{
*v10 = a2; /*0x1028fbc7*/
v10[2] = v11; /*0x1028fbc9*/
while ( v11 != 0 ) /*0x1028fc55*/
{
if ( a2 >= 0xC000 ) /*0x1028fbdf*/
{
for ( i = *(const struct AFX_MSGMAP_ENTRY **)(v50 + 4); /*0x1028fc19*/
;
i = (const struct AFX_MSGMAP_ENTRY *)(MessageEntry + 6) )
{
MessageEntry = (HWND)AfxFindMessageEntry(a1: i, a2: 0xC000u, a3: 0, a4: 0); /*0x1028fc46*/
if ( MessageEntry == nullptr ) /*0x1028fc49*/
break; /*0x1028fc49*/
if ( **((_DWORD **)MessageEntry + 4) == a2 ) /*0x1028fc2c*/
{
v10[1] = MessageEntry; /*0x1028ff54*/
AfxUnlockGlobals(a1: 7); /*0x1028ff57*/
goto LABEL_101; /*0x1028ff57*/
}
}
}
else
{
v12 = AfxFindMessageEntry(a1: *(const struct AFX_MSGMAP_ENTRY **)(v50 + 4), a2, a3: 0, a4: 0); /*0x1028fbe7*/
MessageEntry = (HWND)v12; /*0x1028fbee*/
if ( v12 != nullptr ) /*0x1028fbf1*/
{
v10[1] = v12; /*0x1028fbf5*/
AfxUnlockGlobals(a1: 7); /*0x1028fbf8*/
goto LABEL_29; /*0x1028fbf8*/
}
}
v11 = *(_DWORD *)v50; /*0x1028fc4e*/
v50 = *(_DWORD *)v50; /*0x1028fc50*/
}
v10[1] = 0; /*0x1028fc5b*/
AfxUnlockGlobals(a1: 7); /*0x1028fc60*/
}
}
return 0; /*0x1028fc75*/
}
if ( (*(int (__thiscall **)(LPARAM *, unsigned int, HWND))(*this + 232))(a1: this, a2: a3, a3: a4) == 0 ) /*0x1028faab*/
return 0; /*0x1028faab*/
LABEL_94:
v51 = 1; /*0x1028ff15*/
LABEL_103:
if ( a5 != nullptr ) /*0x1028ff72*/
*a5 = v51; /*0x1028ff77*/
return 1; /*0x1028fc67*/
}
