// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100124C4
// address: 0x100124c4
// end: 0x100131a9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_100124C4(int this)
{
int v2; // ebx
int v3; // esi
int v4; // edi
int v5; // ecx
int v6; // ecx
int v7; // ecx
int v8; // eax
int v9; // edi
int v10; // edi
int v11; // edi
int v12; // edi
int v13; // edi
int v14; // edi
int v15; // edi
int v16; // edi
int j; // eax
unsigned int v18; // eax
int v19; // edx
int v20; // edx
int v21; // edx
int v22; // edx
int v23; // edx
int v24; // edx
int v25; // edx
int v26; // edx
int v27; // edx
unsigned int v28; // eax
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // ecx
__int64 v33; // rax
unsigned int result; // eax
int v35; // [esp+0h] [ebp-78h]
unsigned int v36; // [esp+0h] [ebp-78h]
int v37; // [esp+4h] [ebp-74h]
unsigned int v38; // [esp+4h] [ebp-74h]
int v39; // [esp+8h] [ebp-70h]
unsigned int v40; // [esp+8h] [ebp-70h]
int v41; // [esp+Ch] [ebp-6Ch]
unsigned int v42; // [esp+Ch] [ebp-6Ch]
int v43; // [esp+10h] [ebp-68h]
unsigned int v44; // [esp+10h] [ebp-68h]
int v45; // [esp+14h] [ebp-64h]
unsigned int v46; // [esp+14h] [ebp-64h]
int v47; // [esp+18h] [ebp-60h]
unsigned int v48; // [esp+18h] [ebp-60h]
unsigned int v49; // [esp+1Ch] [ebp-5Ch]
int i; // [esp+20h] [ebp-58h]
int v51; // [esp+24h] [ebp-54h]
int v52; // [esp+28h] [ebp-50h]
int v53; // [esp+2Ch] [ebp-4Ch]
unsigned int v54; // [esp+2Ch] [ebp-4Ch]
int v55; // [esp+30h] [ebp-48h]
unsigned int v56; // [esp+30h] [ebp-48h]
int v57; // [esp+34h] [ebp-44h]
unsigned int v58; // [esp+34h] [ebp-44h]
int v59; // [esp+38h] [ebp-40h]
unsigned int v60; // [esp+38h] [ebp-40h]
int v61; // [esp+3Ch] [ebp-3Ch]
unsigned int v62; // [esp+3Ch] [ebp-3Ch]
unsigned int v63; // [esp+3Ch] [ebp-3Ch]
int v64; // [esp+40h] [ebp-38h]
unsigned int v65; // [esp+40h] [ebp-38h]
int v66; // [esp+44h] [ebp-34h]
unsigned int v67; // [esp+44h] [ebp-34h]
unsigned int v68; // [esp+48h] [ebp-30h]
unsigned int v69; // [esp+4Ch] [ebp-2Ch]
int v70; // [esp+50h] [ebp-28h]
unsigned int v71; // [esp+50h] [ebp-28h]
unsigned int v72; // [esp+54h] [ebp-24h]
unsigned int v73; // [esp+58h] [ebp-20h]
int v74; // [esp+64h] [ebp-14h]
int v75; // [esp+64h] [ebp-14h]
unsigned int v76; // [esp+64h] [ebp-14h]

v2 = *(_DWORD *)(this + 43180); /*0x100124cd*/
v3 = *(_DWORD *)(this + 43184); /*0x100124d3*/
v4 = *(_DWORD *)(this + 43188); /*0x100124d9*/
v74 = *(_DWORD *)(this + 43192); /*0x100124e5*/
v5 = ((*(int *)(this + 4 * v3 + 1362572) * (__int64)*(int *)(this + 16908)) >> 15) /*0x1001252c*/
+ ((*(int *)(this + 4 * v3 + 43532) * (__int64)*(int *)(this + 16904)) >> 15)
+ ((*(int *)(this + 4 * v2 + 43532) * (__int64)*(int *)(this + 16900)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1362572) = v5; /*0x1001252e*/
v6 = ((*(int *)(this + 4 * v3 + 1362700) * (__int64)*(int *)(this + 16920)) >> 15) /*0x10012573*/
+ ((*(int *)(this + 4 * v3 + 1362572) * (__int64)*(int *)(this + 16916)) >> 15)
+ ((v5 * (__int64)*(int *)(this + 16912)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1362700) = v6; /*0x10012575*/
v7 = ((*(int *)(this + 4 * v4 + 1362828) * (__int64)*(int *)(this + 16944)) >> 15) /*0x10012603*/
+ ((*(int *)(this + 4 * v3 + 1362828) * (__int64)*(int *)(this + 16940)) >> 15)
+ ((*(int *)(this + 4 * v74 + 1362700) * (__int64)*(int *)(this + 16936)) >> 15)
+ ((*(int *)(this + 4 * v4 + 1362700) * (__int64)*(int *)(this + 16932)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1362700) * (__int64)*(int *)(this + 16928)) >> 15)
+ ((v6 * (__int64)*(int *)(this + 16924)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1362828) = v7; /*0x10012605*/
if ( *(_DWORD *)(this + 43116) % 3u == 0 )
{
v8 = v2 + 1; /*0x1001262a*/
v52 = v2 + 1; /*0x1001262d*/
if ( v2 == 31 ) /*0x10012634*/
{
v8 = 0; /*0x10012636*/
v52 = 0; /*0x10012638*/
}
v51 = v8 + 1; /*0x1001263f*/
if ( v8 == 31 ) /*0x10012646*/
v51 = 0; /*0x1001264a*/
v9 = *(__int16 *)(this + 42852); /*0x10012654*/
for ( i = *(_DWORD *)(this + 43112); v9 < 0; v9 = (__int16)(*(_DWORD *)(this + 7712) + v9) ) /*0x10012665*/
; /*0x1001266f*/
v49 = i - v9 + (i - v9 < 0 ? 0x8000 : 0);
if ( v49 >= 0x8000 ) /*0x1001269b*/
v49 &= 0x7FFFu; /*0x1001269d*/
v47 = *(__int16 *)(this + 42854); /*0x100126ac*/
if ( v47 < 0 ) /*0x100126b2*/
{
LOWORD(v10) = *(_WORD *)(this + 42854); /*0x100126b4*/
do /*0x100126c3*/
v10 = (__int16)(*(_DWORD *)(this + 7712) + v10); /*0x100126be*/
while ( v10 < 0 ); /*0x100126c3*/
v47 = v10; /*0x100126c5*/
}
v48 = i - v47 + (i - v47 < 0 ? 0x8000 : 0);
if ( v48 >= 0x8000 ) /*0x100126ec*/
v48 &= 0x7FFFu; /*0x100126ee*/
v45 = *(__int16 *)(this + 42856); /*0x100126fd*/
if ( v45 < 0 ) /*0x10012703*/
{
LOWORD(v11) = *(_WORD *)(this + 42856); /*0x10012705*/
do /*0x10012714*/
v11 = (__int16)(*(_DWORD *)(this + 7712) + v11); /*0x1001270f*/
while ( v11 < 0 ); /*0x10012714*/
v45 = v11; /*0x10012716*/
}
v46 = i - v45 + (i - v45 < 0 ? 0x8000 : 0);
if ( v46 >= 0x8000 ) /*0x1001273d*/
v46 &= 0x7FFFu; /*0x1001273f*/
v43 = *(__int16 *)(this + 42858); /*0x1001274e*/
if ( v43 < 0 ) /*0x10012754*/
{
LOWORD(v12) = *(_WORD *)(this + 42858); /*0x10012756*/
do /*0x10012765*/
v12 = (__int16)(*(_DWORD *)(this + 7712) + v12); /*0x10012760*/
while ( v12 < 0 ); /*0x10012765*/
v43 = v12; /*0x10012767*/
}
v44 = i - v43 + (i - v43 < 0 ? 0x8000 : 0);
if ( v44 >= 0x8000 ) /*0x1001278e*/
v44 &= 0x7FFFu; /*0x10012790*/
v41 = *(__int16 *)(this + 42860); /*0x1001279f*/
if ( v41 < 0 ) /*0x100127a5*/
{
LOWORD(v13) = *(_WORD *)(this + 42860); /*0x100127a7*/
do /*0x100127b6*/
v13 = (__int16)(*(_DWORD *)(this + 7712) + v13); /*0x100127b1*/
while ( v13 < 0 ); /*0x100127b6*/
v41 = v13; /*0x100127b8*/
}
v42 = i - v41 + (i - v41 < 0 ? 0x8000 : 0);
if ( v42 >= 0x8000 ) /*0x100127df*/
v42 &= 0x7FFFu; /*0x100127e1*/
v39 = *(__int16 *)(this + 42862); /*0x100127f0*/
if ( v39 < 0 ) /*0x100127f6*/
{
LOWORD(v14) = *(_WORD *)(this + 42862); /*0x100127f8*/
do /*0x10012807*/
v14 = (__int16)(*(_DWORD *)(this + 7712) + v14); /*0x10012802*/
while ( v14 < 0 ); /*0x10012807*/
v39 = v14; /*0x10012809*/
}
v40 = i - v39 + (i - v39 < 0 ? 0x8000 : 0);
if ( v40 >= 0x8000 ) /*0x10012830*/
v40 &= 0x7FFFu; /*0x10012832*/
v37 = *(__int16 *)(this + 42864); /*0x10012841*/
if ( v37 < 0 ) /*0x10012847*/
{
LOWORD(v15) = *(_WORD *)(this + 42864); /*0x10012849*/
do /*0x10012858*/
v15 = (__int16)(*(_DWORD *)(this + 7712) + v15); /*0x10012853*/
while ( v15 < 0 ); /*0x10012858*/
v37 = v15; /*0x1001285a*/
}
v38 = i - v37 + (i - v37 < 0 ? 0x8000 : 0);
if ( v38 >= 0x8000 ) /*0x10012881*/
v38 &= 0x7FFFu; /*0x10012883*/
v35 = *(__int16 *)(this + 42866); /*0x10012892*/
if ( v35 < 0 ) /*0x10012897*/
{
LOWORD(v16) = *(_WORD *)(this + 42866); /*0x10012899*/
do /*0x100128a8*/
v16 = (__int16)(*(_DWORD *)(this + 7712) + v16); /*0x100128a3*/
while ( v16 < 0 ); /*0x100128a8*/
v35 = v16; /*0x100128aa*/
}
v36 = i - v35 + (i - v35 < 0 ? 0x8000 : 0);
if ( v36 >= 0x8000 ) /*0x100128cc*/
v36 &= 0x7FFFu; /*0x100128ce*/
for ( j = *(__int16 *)(this + 42868); j < 0; j = (__int16)(*(_DWORD *)(this + 7712) + j) ) /*0x100128de*/
; /*0x100128e8*/
v18 = i - j + (i - j < 0 ? 0x8000 : 0);
if ( v18 >= 0x8000 ) /*0x10012903*/
v18 &= 0x7FFFu; /*0x10012905*/
v53 = *(__int16 *)(this + 42870); /*0x10012911*/
if ( v53 < 0 ) /*0x10012917*/
{
LOWORD(v19) = *(_WORD *)(this + 42870); /*0x10012919*/
do /*0x10012928*/
v19 = (__int16)(*(_DWORD *)(this + 7712) + v19); /*0x10012923*/
while ( v19 < 0 ); /*0x10012928*/
v53 = v19; /*0x1001292a*/
}
v54 = i - v53 + (i - v53 < 0 ? 0x8000 : 0);
if ( v54 >= 0x8000 ) /*0x10012952*/
v54 &= 0x7FFFu; /*0x10012954*/
v55 = *(__int16 *)(this + 42872); /*0x10012963*/
if ( v55 < 0 ) /*0x10012969*/
{
LOWORD(v20) = *(_WORD *)(this + 42872); /*0x1001296b*/
do /*0x1001297a*/
v20 = (__int16)(*(_DWORD *)(this + 7712) + v20); /*0x10012975*/
while ( v20 < 0 ); /*0x1001297a*/
v55 = v20; /*0x1001297c*/
}
v56 = i - v55 + (i - v55 < 0 ? 0x8000 : 0);
if ( v56 >= 0x8000 ) /*0x100129a4*/
v56 &= 0x7FFFu; /*0x100129a6*/
v57 = *(__int16 *)(this + 42874); /*0x100129b5*/
if ( v57 < 0 ) /*0x100129bb*/
{
LOWORD(v21) = *(_WORD *)(this + 42874); /*0x100129bd*/
do /*0x100129cc*/
v21 = (__int16)(*(_DWORD *)(this + 7712) + v21); /*0x100129c7*/
while ( v21 < 0 ); /*0x100129cc*/
v57 = v21; /*0x100129ce*/
}
v58 = i - v57 + (i - v57 < 0 ? 0x8000 : 0);
if ( v58 >= 0x8000 ) /*0x100129f6*/
v58 &= 0x7FFFu; /*0x100129f8*/
v59 = *(__int16 *)(this + 42876); /*0x10012a07*/
if ( v59 < 0 ) /*0x10012a0d*/
{
LOWORD(v22) = *(_WORD *)(this + 42876); /*0x10012a0f*/
do /*0x10012a1e*/
v22 = (__int16)(*(_DWORD *)(this + 7712) + v22); /*0x10012a19*/
while ( v22 < 0 ); /*0x10012a1e*/
v59 = v22; /*0x10012a20*/
}
v60 = i - v59 + (i - v59 < 0 ? 0x8000 : 0);
if ( v60 >= 0x8000 ) /*0x10012a48*/
v60 &= 0x7FFFu; /*0x10012a4a*/
v61 = *(__int16 *)(this + 42878); /*0x10012a59*/
if ( v61 < 0 ) /*0x10012a5f*/
{
LOWORD(v23) = *(_WORD *)(this + 42878); /*0x10012a61*/
do /*0x10012a70*/
v23 = (__int16)(*(_DWORD *)(this + 7712) + v23); /*0x10012a6b*/
while ( v23 < 0 ); /*0x10012a70*/
v61 = v23; /*0x10012a72*/
}
v62 = i - v61 + (i - v61 < 0 ? 0x8000 : 0);
if ( v62 >= 0x8000 ) /*0x10012a9a*/
v62 &= 0x7FFFu; /*0x10012a9c*/
v64 = *(__int16 *)(this + 42880); /*0x10012aab*/
if ( v64 < 0 ) /*0x10012ab1*/
{
LOWORD(v24) = *(_WORD *)(this + 42880); /*0x10012ab3*/
do /*0x10012ac2*/
v24 = (__int16)(*(_DWORD *)(this + 7712) + v24); /*0x10012abd*/
while ( v24 < 0 ); /*0x10012ac2*/
v64 = v24; /*0x10012ac4*/
}
v65 = i - v64 + (i - v64 < 0 ? 0x8000 : 0);
if ( v65 >= 0x8000 ) /*0x10012aec*/
v65 &= 0x7FFFu; /*0x10012aee*/
v66 = *(__int16 *)(this + 42882); /*0x10012afd*/
if ( v66 < 0 ) /*0x10012b03*/
{
LOWORD(v25) = *(_WORD *)(this + 42882); /*0x10012b05*/
do /*0x10012b14*/
v25 = (__int16)(*(_DWORD *)(this + 7712) + v25); /*0x10012b0f*/
while ( v25 < 0 ); /*0x10012b14*/
v66 = v25; /*0x10012b16*/
}
v67 = i - v66 + (i - v66 < 0 ? 0x8000 : 0);
if ( v67 >= 0x8000 ) /*0x10012b3e*/
v67 &= 0x7FFFu; /*0x10012b40*/
v70 = *(__int16 *)(this + 42884); /*0x10012b4f*/
if ( v70 < 0 ) /*0x10012b55*/
{
LOWORD(v26) = *(_WORD *)(this + 42884); /*0x10012b57*/
do /*0x10012b66*/
v26 = (__int16)(*(_DWORD *)(this + 7712) + v26); /*0x10012b61*/
while ( v26 < 0 ); /*0x10012b66*/
v70 = v26; /*0x10012b68*/
}
v71 = i - v70 + (i - v70 < 0 ? 0x8000 : 0);
if ( v71 >= 0x8000 ) /*0x10012b90*/
v71 &= 0x7FFFu; /*0x10012b92*/
v75 = *(__int16 *)(this + 42886); /*0x10012ba1*/
if ( v75 < 0 ) /*0x10012ba7*/
{
LOWORD(v27) = *(_WORD *)(this + 42886); /*0x10012ba9*/
do /*0x10012bb8*/
v27 = (__int16)(*(_DWORD *)(this + 7712) + v27); /*0x10012bb3*/
while ( v27 < 0 ); /*0x10012bb8*/
v75 = v27; /*0x10012bba*/
}
v76 = i - v75 + (i - v75 < 0 ? 0x8000 : 0);
if ( v76 >= 0x8000 ) /*0x10012be2*/
v76 &= 0x7FFFu; /*0x10012be4*/
v73 = v42 - 1 + ((int)(v42 - 1) < 0 ? 0x8000 : 0);
if ( v73 >= 0x8000 ) /*0x10012c0d*/
v73 &= 0x7FFFu; /*0x10012c0f*/
v72 = v40 - 1 + ((int)(v40 - 1) < 0 ? 0x8000 : 0);
if ( v72 >= 0x8000 ) /*0x10012c38*/
v72 &= 0x7FFFu; /*0x10012c3a*/
v69 = v38 - 1 + ((int)(v38 - 1) < 0 ? 0x8000 : 0);
if ( v69 >= 0x8000 ) /*0x10012c63*/
v69 &= 0x7FFFu; /*0x10012c65*/
v68 = v36 - 1 + ((int)(v36 - 1) < 0 ? 0x8000 : 0);
if ( v68 >= 0x8000 ) /*0x10012c8d*/
v68 &= 0x7FFFu; /*0x10012c8f*/
v28 = v18 - 1 + ((int)(v18 - 1) < 0 ? 0x8000 : 0);
if ( v28 >= 0x8000 ) /*0x10012ca8*/
v28 &= 0x7FFFu; /*0x10012caa*/
v63 = v62 - 1 + ((int)(v62 - 1) < 0 ? 0x8000 : 0);
if ( v63 >= 0x8000 ) /*0x10012cd0*/
v63 &= 0x7FFFu; /*0x10012cd2*/
*(_DWORD *)(this + 4 * i + 1362956) = ((*(int *)(this + 4 * v49 + 1362956) * (__int64)*(int *)(this + 16948)) >> 15) /*0x10012d05*/
+ v7;
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 1494028) = ((*(int *)(this + 4 * v48 + 1494028) /*0x10012d40*/
* (__int64)*(int *)(this + 16956)) >> 15)
+ ((*(int *)(this + 4 * v49 + 1362956)
* (__int64)*(int *)(this + 16952)) >> 15);
v29 = ((*(int *)(this + 4 * v48 + 1494028) * (__int64)*(int *)(this + 16964)) >> 15) /*0x10012d7b*/
+ ((*(int *)(this + 4 * v49 + 1362956) * (__int64)*(int *)(this + 16960)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1625100) = v29; /*0x10012d7d*/
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 1625228) = ((*(int *)(this + 4 * v46 + 1625228) /*0x10012db3*/
* (__int64)*(int *)(this + 16972)) >> 15)
+ ((v29 * (__int64)*(int *)(this + 16968)) >> 15);
v30 = ((*(int *)(this + 4 * v46 + 1625228) * (__int64)*(int *)(this + 16980)) >> 15) /*0x10012dea*/
+ ((*(int *)(this + 4 * v2 + 1625100) * (__int64)*(int *)(this + 16976)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1756300) = v30; /*0x10012dec*/
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 1756428) = ((*(int *)(this + 4 * v44 + 1756428) /*0x10012e22*/
* (__int64)*(int *)(this + 16988)) >> 15)
+ ((v30 * (__int64)*(int *)(this + 16984)) >> 15);
*(_DWORD *)(this + 4 * v2 + 1887500) = ((*(int *)(this + 4 * v44 + 1756428) * (__int64)*(int *)(this + 16996)) >> 15) /*0x10012e57*/
+ ((*(int *)(this + 4 * v2 + 1756300) * (__int64)*(int *)(this + 16992)) >> 15);
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 1887628) = ((*(int *)(this + 4 * v73 + 1887628) /*0x10012eb5*/
* (__int64)*(int *)(this + 17008)) >> 15)
+ ((*(int *)(this + 4 * v42 + 1887628)
* (__int64)*(int *)(this + 17004)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1887500)
* (__int64)*(int *)(this + 17000)) >> 15);
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 2018700) = ((*(int *)(this + 4 * v72 + 2018700) /*0x10012f0f*/
* (__int64)*(int *)(this + 17020)) >> 15)
+ ((*(int *)(this + 4 * v40 + 2018700)
* (__int64)*(int *)(this + 17016)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1887500)
* (__int64)*(int *)(this + 17012)) >> 15);
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 2149772) = ((*(int *)(this + 4 * v69 + 2149772) /*0x10012f69*/
* (__int64)*(int *)(this + 17032)) >> 15)
+ ((*(int *)(this + 4 * v38 + 2149772)
* (__int64)*(int *)(this + 17028)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1887500)
* (__int64)*(int *)(this + 17024)) >> 15);
*(_DWORD *)(this + 4 * *(_DWORD *)(this + 43112) + 2280844) = ((*(int *)(this + 4 * v68 + 2280844) /*0x10012fca*/
* (__int64)*(int *)(this + 17044)) >> 15)
+ ((*(int *)(this + 4 * v36 + 2280844)
* (__int64)*(int *)(this + 17040)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1887500)
* (__int64)*(int *)(this + 17036)) >> 15);
v31 = ((*(int *)(this + 4 * v60 + 2280844) * (__int64)*(int *)(this + 17064)) >> 15) /*0x10013052*/
+ ((*(int *)(this + 4 * v58 + 2149772) * (__int64)*(int *)(this + 17060)) >> 15)
+ ((*(int *)(this + 4 * v56 + 2018700) * (__int64)*(int *)(this + 17056)) >> 15)
+ ((*(int *)(this + 4 * v54 + 1887628) * (__int64)*(int *)(this + 17052)) >> 15)
+ ((*(int *)(this + 4 * v28 + 1362956) * (__int64)*(int *)(this + 17048)) >> 15);
*(_DWORD *)(this + 4 * v2 + 2411916) = v31; /*0x10013058*/
*(_DWORD *)(this + 4 * v52 + 2411916) = v31; /*0x1001305f*/
*(_DWORD *)(this + 4 * v51 + 2411916) = v31; /*0x10013066*/
v32 = ((*(int *)(this + 4 * v76 + 2280844) * (__int64)*(int *)(this + 17084)) >> 15) /*0x100130ee*/
+ ((*(int *)(this + 4 * v71 + 2149772) * (__int64)*(int *)(this + 17080)) >> 15)
+ ((*(int *)(this + 4 * v67 + 2018700) * (__int64)*(int *)(this + 17076)) >> 15)
+ ((*(int *)(this + 4 * v65 + 1887628) * (__int64)*(int *)(this + 17072)) >> 15)
+ ((*(int *)(this + 4 * v63 + 1362956) * (__int64)*(int *)(this + 17068)) >> 15);
*(_DWORD *)(this + 4 * v2 + 2412044) = v32; /*0x100130f0*/
*(_DWORD *)(this + 4 * v52 + 2412044) = v32; /*0x100130f7*/
*(_DWORD *)(this + 4 * v51 + 2412044) = v32; /*0x10013102*/
}
*(_DWORD *)(this + 4 * v2 + 43660) = ((*(int *)(this + 4 * v3 + 43660) * (__int64)*(int *)(this + 17096)) >> 15) /*0x1001314e*/
+ ((*(int *)(this + 4 * v3 + 2411916) * (__int64)*(int *)(this + 17092)) >> 15)
+ ((*(int *)(this + 4 * v2 + 2411916) * (__int64)*(int *)(this + 17088)) >> 15);
v33 = *(int *)(this + 4 * v3 + 43788) * (__int64)*(int *)(this + 17108); /*0x10013189*/
result = (unsigned int)v33 >> 15; /*0x10013190*/
*(_DWORD *)(this + 4 * v2 + 43788) = (result | (HIDWORD(v33) << 17)) /*0x1001319a*/
+ ((*(int *)(this + 4 * v3 + 2412044) * (__int64)*(int *)(this + 17104)) >> 15)
+ ((*(int *)(this + 4 * v2 + 2412044) * (__int64)*(int *)(this + 17100)) >> 15);
return result; /*0x100131a1*/
}
