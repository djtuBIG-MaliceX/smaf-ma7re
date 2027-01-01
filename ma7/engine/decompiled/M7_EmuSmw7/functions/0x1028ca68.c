// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxDispatchCmdMsg@@YGHPAVCCmdTarget@@IHP81@AEXXZPAXIPAUAFX_CMDHANDLERINFO@@@Z
// address: 0x1028ca68
// end: 0x1028cb4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _AfxDispatchCmdMsg(int a1, int a2, int a3, void (__thiscall *a4)(int), _DWORD *a5, int a6, _DWORD *a7)
{
int v7; // edi
int result; // eax
int v9; // eax
_DWORD *v10; // esi

v7 = 1; /*0x1028ca71*/
if ( a7 != nullptr ) /*0x1028ca74*/
{
*a7 = a1; /*0x1028ca79*/
a7[1] = a4; /*0x1028ca7e*/
return 1; /*0x1028ca81*/
}
else
{
switch ( a6 ) /*0x1028ca98*/
{
case '5': /*0x1028ca98*/
a4(a1); /*0x1028caa2*/
goto LABEL_19; /*0x1028caa5*/
case '6': /*0x1028ca98*/
v9 = ((int (__thiscall *)(int))a4)(a1); /*0x1028caad*/
goto LABEL_18; /*0x1028cab0*/
case '7': /*0x1028ca98*/
((void (__thiscall *)(int, int))a4)(a1, a2); /*0x1028cab8*/
goto LABEL_19; /*0x1028cab8*/
case '8': /*0x1028ca98*/
v9 = ((int (__thiscall *)(int, int))a4)(a1, a2); /*0x1028cabd*/
goto LABEL_18; /*0x1028cabd*/
case '9': /*0x1028ca98*/
((void (__thiscall *)(int, _DWORD, _DWORD))a4)(a1, a2: a5[1], a3: *a5); /*0x1028caca*/
goto LABEL_19; /*0x1028cacd*/
case ':': /*0x1028ca98*/
v9 = ((int (__thiscall *)(int, _DWORD, _DWORD))a4)(a1, a2: a5[1], a3: *a5); /*0x1028cada*/
goto LABEL_18; /*0x1028cadd*/
case ';': /*0x1028ca98*/
((void (__thiscall *)(int, int, _DWORD, _DWORD))a4)(a1, a2, a3: a5[1], a4: *a5); /*0x1028caed*/
goto LABEL_19; /*0x1028caf0*/
case '<': /*0x1028ca98*/
v9 = ((int (__thiscall *)(int, int, _DWORD, _DWORD))a4)(a1, a2, a3: a5[1], a4: *a5); /*0x1028cb00*/
goto LABEL_18; /*0x1028cb03*/
case '=': /*0x1028ca98*/
v10 = a5; /*0x1028cb05*/
((void (__thiscall *)(int, _DWORD *))a4)(a1, a2: a5); /*0x1028cb0c*/
goto LABEL_14; /*0x1028cb0f*/
case '>': /*0x1028ca98*/
v10 = a5; /*0x1028cb14*/
((void (__thiscall *)(int, _DWORD *, int))a4)(a1, a2: a5, a3: a2); /*0x1028cb1b*/
LABEL_14:
v9 = v10[7] == 0; /*0x1028cb1e*/
v10[7] = 0; /*0x1028cb26*/
goto LABEL_18; /*0x1028cb2a*/
case '?': /*0x1028ca98*/
((void (__thiscall *)(int, _DWORD *))a4)(a1, a2: a5); /*0x1028cb32*/
goto LABEL_19; /*0x1028cb32*/
case '@': /*0x1028ca98*/
v9 = ((int (__thiscall *)(int, _DWORD *))a4)(a1, a2: a5); /*0x1028cb3d*/
LABEL_18:
v7 = v9; /*0x1028cb40*/
LABEL_19:
result = v7; /*0x1028cb42*/
break; /*0x1028cb44*/
default:
result = 0; /*0x1028cb46*/
break; /*0x1028cb46*/
}
}
return result; /*0x1028cb49*/
}
