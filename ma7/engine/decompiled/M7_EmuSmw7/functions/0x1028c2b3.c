// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DispatchThreadMessageEx@CWinThread@@IAEHPAUtagMSG@@@Z
// address: 0x1028c2b3
// end: 0x1028c329
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinThread::DispatchThreadMessageEx(CWinThread *this, tagMSG *a2)
{
int i; // esi
UINT message; // eax
const struct AFX_MSGMAP_ENTRY *MessageEntry; // eax
const struct AFX_MSGMAP_ENTRY *j; // eax

for ( i = (*(int (__fastcall **)(CWinThread *))(*(_DWORD *)this + 40))(a1: this); i != 0; i = *(_DWORD *)i ) /*0x1028c2c7*/
{
message = a2->message; /*0x1028c2d2*/
if ( message >= 0xC000 ) /*0x1028c2d9*/
{
for ( j = *(const struct AFX_MSGMAP_ENTRY **)(i + 4); /*0x1028c2fa*/
;
j = (const struct AFX_MSGMAP_ENTRY *)((char *)MessageEntry + 24) )
{
MessageEntry = AfxFindMessageEntry(a1: j, a2: 0xC000u, a3: 0, a4: 0); /*0x1028c310*/
if ( MessageEntry == nullptr ) /*0x1028c317*/
break; /*0x1028c317*/
if ( **((_DWORD **)MessageEntry + 4) == a2->message ) /*0x1028c307*/
goto LABEL_4; /*0x1028c307*/
}
}
else
{
MessageEntry = AfxFindMessageEntry(a1: *(const struct AFX_MSGMAP_ENTRY **)(i + 4), a2: message, a3: 0, a4: 0); /*0x1028c2df*/
if ( MessageEntry != nullptr ) /*0x1028c2e6*/
{
LABEL_4:
(*((void (__thiscall **)(CWinThread *, WPARAM, LPARAM))MessageEntry + 5))( /*0x1028c2e8*/
a1: this,
a2: a2->wParam,
a3: a2->lParam);
return 1; /*0x1028c2f8*/
}
}
}
return 0; /*0x1028c321*/
}
