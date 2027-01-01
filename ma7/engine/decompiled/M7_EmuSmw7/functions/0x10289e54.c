// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _raise
// address: 0x10289e54
// end: 0x10289fcd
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

v9 = 0; /*0x10289e62*/
switch ( Signal ) /*0x10289e6a*/
{
case 2: /*0x10289e6a*/
v2 = &dword_10AB78F8; /*0x10289ed6*/
v3 = (void (__cdecl *)(int, DWORD))dword_10AB78F8; /*0x10289edb*/
break;
case 4: /*0x10289e6a*/
case 8: /*0x10289e6a*/
case 11: /*0x10289e6a*/
v4 = _getptd(); /*0x10289ebb*/
v2 = (int *)(siglookup(a1: v4[21], a2: Signal) + 8); /*0x10289ecd*/
v3 = (void (__cdecl *)(int, DWORD))*v2; /*0x10289ed0*/
goto LABEL_15; /*0x10289ed4*/
case 15: /*0x10289e6a*/
v2 = &dword_10AB7904; /*0x10289ea9*/
v3 = (void (__cdecl *)(int, DWORD))dword_10AB7904; /*0x10289eae*/
break;
case 21: /*0x10289e6a*/
v2 = &dword_10AB78FC; /*0x10289e9c*/
v3 = (void (__cdecl *)(int, DWORD))dword_10AB78FC; /*0x10289ea1*/
break;
case 22: /*0x10289e6a*/
v2 = &dword_10AB7900; /*0x10289e8f*/
v3 = (void (__cdecl *)(int, DWORD))dword_10AB7900; /*0x10289e94*/
break;
default:
return -1; /*0x10289e8a*/
}
v9 = 1; /*0x10289ee1*/
v4 = v8; /*0x10289ee8*/
LABEL_15:
if ( v3 != (void (__cdecl *)(int, DWORD))1 ) /*0x10289ef1*/
{
if ( v3 == nullptr ) /*0x10289ef9*/
_exit(Code: 3); /*0x10289efd*/
if ( v9 != 0 ) /*0x10289f05*/
_lock(a1: 0); /*0x10289f08*/
if ( Signal == 8 || Signal == 11 || Signal == 4 ) /*0x10289f23*/
{
v7 = v4[22]; /*0x10289f28*/
v4[22] = 0; /*0x10289f2b*/
if ( Signal != 8 ) /*0x10289f31*/
goto LABEL_29; /*0x10289f31*/
v6 = v4[23]; /*0x10289f36*/
v4[23] = 140; /*0x10289f39*/
}
if ( Signal == 8 ) /*0x10289f43*/
{
for ( i = dword_10798E78; i < dword_10798E78 + dword_10798E7C; ++i ) /*0x10289f45*/
*(_DWORD *)(v4[21] + 12 * i + 8) = 0; /*0x10289f65*/
goto LABEL_33; /*0x10289f5d*/
}
LABEL_29:
*v2 = 0; /*0x10289f6c*/
LABEL_33:
if ( v9 != 0 ) /*0x10289f92*/
_unlock(a1: 0); /*0x10289f95*/
if ( Signal == 8 ) /*0x10289f7b*/
v3(a1: 8, a2: v4[23]); /*0x10289f82*/
else
((void (__cdecl *)(int))v3)(a1: Signal); /*0x10289f9f*/
if ( Signal == 8 || Signal == 11 || Signal == 4 ) /*0x10289fb2*/
{
v4[22] = v7; /*0x10289fb7*/
if ( Signal == 8 ) /*0x10289fbd*/
v4[23] = v6; /*0x10289fc2*/
}
}
return 0; /*0x10289fc7*/
}
