// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _raise
// address: 0x1004153a
// end: 0x100416b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl raise(int Signal)
{
int *v2; // esi
void (__cdecl *v3)(int, DWORD); // edi
DWORD *v4; // ebx
int i; // eax
DWORD v6; // [esp+Ch] [ebp-30h]
DWORD v7; // [esp+10h] [ebp-2Ch]
DWORD *v8; // [esp+18h] [ebp-24h]
int v9; // [esp+20h] [ebp-1Ch]

v9 = 0; /*0x10041548*/
switch ( Signal ) /*0x10041550*/
{
case 2: /*0x10041550*/
v2 = &dword_102389FC; /*0x100415bc*/
v3 = (void (__cdecl *)(int, DWORD))dword_102389FC; /*0x100415c1*/
break;
case 4: /*0x10041550*/
case 8: /*0x10041550*/
case 11: /*0x10041550*/
v4 = _getptd(); /*0x100415a1*/
v2 = (int *)(siglookup(a1: v4[21], a2: Signal) + 8); /*0x100415b3*/
v3 = (void (__cdecl *)(int, DWORD))*v2; /*0x100415b6*/
goto LABEL_15; /*0x100415ba*/
case 15: /*0x10041550*/
v2 = &dword_10238A08; /*0x1004158f*/
v3 = (void (__cdecl *)(int, DWORD))dword_10238A08; /*0x10041594*/
break;
case 21: /*0x10041550*/
v2 = &dword_10238A00; /*0x10041582*/
v3 = (void (__cdecl *)(int, DWORD))dword_10238A00; /*0x10041587*/
break;
case 22: /*0x10041550*/
v2 = &dword_10238A04; /*0x10041575*/
v3 = (void (__cdecl *)(int, DWORD))dword_10238A04; /*0x1004157a*/
break;
default:
return -1; /*0x10041570*/
}
v9 = 1; /*0x100415c7*/
v4 = v8; /*0x100415ce*/
LABEL_15:
if ( v3 != (void (__cdecl *)(int, DWORD))1 ) /*0x100415d7*/
{
if ( v3 == nullptr ) /*0x100415df*/
_exit(Code: 3); /*0x100415e3*/
if ( v9 != 0 ) /*0x100415eb*/
_lock(a1: 0); /*0x100415ee*/
if ( Signal == 8 || Signal == 11 || Signal == 4 ) /*0x10041609*/
{
v7 = v4[22]; /*0x1004160e*/
v4[22] = 0; /*0x10041611*/
if ( Signal != 8 ) /*0x10041617*/
goto LABEL_29; /*0x10041617*/
v6 = v4[23]; /*0x1004161c*/
v4[23] = 140; /*0x1004161f*/
}
if ( Signal == 8 ) /*0x10041629*/
{
for ( i = dword_1021F308; i < dword_1021F308 + dword_1021F30C; ++i ) /*0x1004162b*/
*(_DWORD *)(v4[21] + 12 * i + 8) = 0; /*0x1004164b*/
goto LABEL_33; /*0x10041643*/
}
LABEL_29:
*v2 = 0; /*0x10041652*/
LABEL_33:
if ( v9 != 0 ) /*0x10041678*/
_unlock(a1: 0); /*0x1004167b*/
if ( Signal == 8 ) /*0x10041661*/
v3(a1: 8, a2: v4[23]); /*0x10041668*/
else
((void (__cdecl *)(int))v3)(a1: Signal); /*0x10041685*/
if ( Signal == 8 || Signal == 11 || Signal == 4 ) /*0x10041698*/
{
v4[22] = v7; /*0x1004169d*/
if ( Signal == 8 ) /*0x100416a3*/
v4[23] = v6; /*0x100416a8*/
}
}
return 0; /*0x100416ad*/
}
