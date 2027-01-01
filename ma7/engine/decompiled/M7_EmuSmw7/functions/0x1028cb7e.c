// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnCmdMsg@CCmdTarget@@UAEHIHPAXPAUAFX_CMDHANDLERINFO@@@Z
// address: 0x1028cb7e
// end: 0x1028cc8a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall CCmdTarget::OnCmdMsg(
CCmdTarget *this,
unsigned int a2,
unsigned int a3,
_DWORD *Buf1,
struct AFX_CMDHANDLERINFO *a5)
{
AFX_MODULE_STATE *ModuleState; // eax
_DWORD *v9; // edi
int i; // esi
int v11; // eax
bool v12; // zf
unsigned int v13; // ebx
int j; // esi
const struct AFX_MSGMAP_ENTRY *MessageEntry; // eax
unsigned int v16; // [esp+10h] [ebp+Ch]
void *Buf1a; // [esp+14h] [ebp+10h]

if ( a3 == -2 ) /*0x1028cb8a*/
{
ModuleState = AfxGetModuleState(); /*0x1028cb8c*/
return (*(int (__thiscall **)(_DWORD, CCmdTarget *, unsigned int, _DWORD *, struct AFX_CMDHANDLERINFO *))(**((_DWORD **)ModuleState + 1038) + 4))( /*0x1028cba8*/
a1: *((_DWORD *)ModuleState + 1038),
a2: this,
a3: a2,
a4: Buf1,
a5);
}
if ( a3 == -3 ) /*0x1028cbb2*/
{
v16 = 0; /*0x1028cbba*/
Buf1a = (void *)Buf1[12]; /*0x1028cbbe*/
v9 = (_DWORD *)(*(int (__thiscall **)(CCmdTarget *))(*(_DWORD *)this + 44))(a1: this); /*0x1028cbc8*/
LABEL_19:
if ( v9 != nullptr && v16 == 0 ) /*0x1028cbd0*/
{
for ( i = v9[1]; ; i += 12 ) /*0x1028cbd2*/
{
v11 = *(_DWORD *)(i + 4); /*0x1028cc1a*/
if ( v11 == 0 || *(_DWORD *)(i + 8) == 0 || v16 != 0 ) /*0x1028cbe1*/
{
v9 = (_DWORD *)*v9; /*0x1028cc21*/
goto LABEL_19; /*0x1028cc21*/
}
if ( a2 == v11 ) /*0x1028cbe6*/
{
if ( Buf1a != nullptr ) /*0x1028cbec*/
{
if ( *(_DWORD *)i != 0 && IsEqualGUID(Buf1: Buf1a, Buf2: *(void **)i) ) /*0x1028cbff*/
{
LABEL_15:
Buf1[1] = *(_DWORD *)(i + 8); /*0x1028cc0a*/
v16 = 1; /*0x1028cc10*/
continue; /*0x1028cc10*/
}
}
else if ( *(_DWORD *)i == 0 ) /*0x1028cbf1*/
{
goto LABEL_15; /*0x1028cbf1*/
}
}
}
}
return v16; /*0x1028cc27*/
}
else
{
if ( a3 == -1 || (v13 = HIWORD(a3), v12 = HIWORD(a3) == 0, a3 = (unsigned __int16)a3, v12) ) /*0x1028cc3c*/
v13 = 273; /*0x1028cc3e*/
for ( j = (*(int (__thiscall **)(CCmdTarget *))(*(_DWORD *)this + 40))(a1: this); ; j = *(_DWORD *)j ) /*0x1028cc4a*/
{
if ( j == 0 ) /*0x1028cc65*/
return 0; /*0x1028cc67*/
MessageEntry = AfxFindMessageEntry(a1: *(const struct AFX_MSGMAP_ENTRY **)(j + 4), a2: v13, a3, a4: a2); /*0x1028cc58*/
if ( MessageEntry != nullptr ) /*0x1028cc5f*/
break; /*0x1028cc5f*/
}
return _AfxDispatchCmdMsg( /*0x1028cc83*/
a1: (int)this,
a2,
a3,
a4: *((void (__thiscall **)(int))MessageEntry + 5),
a5: Buf1,
a6: *((_DWORD *)MessageEntry + 4),
a7: a5);
}
}
