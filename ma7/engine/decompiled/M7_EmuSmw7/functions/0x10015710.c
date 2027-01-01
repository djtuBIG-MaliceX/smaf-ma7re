// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10015710
// address: 0x10015710
// end: 0x10015880
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10015710@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_107CBBA0 + 552 * a1; /*0x1001572d*/
v3 = (char *)dword_107CBBA4 + 2520; /*0x10015731*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x1000) != 0 ) /*0x1001573a*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x1000u; /*0x10015741*/
sub_10025DA0(); /*0x10015743*/
}
v4 = *(_DWORD *)v3; /*0x10015748*/
if ( *(int *)v3 >= 2 ) /*0x1001574d*/
{
if ( v4 <= 3 ) /*0x10015752*/
goto LABEL_7; /*0x10015752*/
if ( v4 == 4 ) /*0x10015757*/
{
(*(&funcs_10015766 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10015766*/
LABEL_7:
result = sub_1003B1F0(a1: &unk_107CBC38); /*0x10015770*/
if ( result < 0 ) /*0x10015780*/
return result; /*0x10015780*/
}
}
v6 = a2 & 0x3F; /*0x10015786*/
*(_DWORD *)v3 = 0; /*0x1001578d*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x10015793*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x10015797*/
v9[0] = 1; /*0x100157a5*/
v9[1] = 8; /*0x100157ad*/
v9[2] = v7; /*0x100157b5*/
v9[3] = v8; /*0x100157b9*/
memset(&v9[4], 0, 12); /*0x100157bd*/
result = sub_1003B180(a1: &unk_107CBC38, a2: v9); /*0x100157d5*/
if ( result >= 0 ) /*0x100157e0*/
{
sub_1010A5A0(a1: &unk_107CBC38, a2: 20); /*0x100157ed*/
result = sub_1003B260(a1: &unk_107CBC38, a2: 0); /*0x100157fc*/
if ( result >= 0 ) /*0x10015807*/
{
result = (*(&funcs_10015766 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3, a2: 0, a3: 0); /*0x10015816*/
if ( result >= 0 ) /*0x10015822*/
{
result = (*(&funcs_10015766 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6, a2: 0, a3: 12); /*0x10015831*/
if ( result >= 0 ) /*0x1001583d*/
{
result = sub_1003B410(a1: &unk_107CBC38, a2: v3 + 120); /*0x10015848*/
if ( result >= 0 ) /*0x10015853*/
{
*(_DWORD *)dword_1079A9F0 |= 0x1000u; /*0x1001585a*/
result = sub_10025D20(); /*0x10015860*/
*((_DWORD *)v3 + 15) = 20; /*0x10015865*/
*(_DWORD *)v3 = 4; /*0x1001586c*/
v3[13] = 1; /*0x10015872*/
v3[14] = 1; /*0x10015876*/
}
}
}
}
}
return result; /*0x1001587a*/
}
