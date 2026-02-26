// net.init
void __gostk net_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  string *v3; // r2
  char *v4; // r1
  char v5; // t1
  int v6; // r0
  int v7; // r0
  char v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  string *v12; // r2
  char *v13; // r1
  char v14; // t1
  int v15; // r0
  int v16; // r0
  char v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  string *v21; // r1
  int v22; // r0
  int v23; // r0
  char v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  string *v28; // r2
  char *v29; // r1
  char v30; // t1
  int v31; // r0
  int v32; // r0
  char v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  string *v37; // r2
  char *v38; // r1
  char v39; // t1
  int v40; // r0
  int v41; // r0
  char v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // r0
  string *v46; // r2
  char *v47; // r1
  char v48; // t1
  int v49; // r0
  int v50; // r0
  char v51; // r0
  int v52; // r0
  int v53; // r0
  int v54; // r0
  string *v55; // r2
  char *v56; // r1
  char v57; // t1
  int v58; // r0
  int v59; // r0
  char v60; // r0
  int v61; // r0
  int v62; // r0
  int v63; // r0
  string *v64; // r2
  char *v65; // r1
  char v66; // t1
  int v67; // r0
  int v68; // r0
  char v69; // r0
  int v70; // r0
  int v71; // r0
  int v72; // r0
  string *v73; // r1
  int v74; // r0
  int v75; // r0
  char v76; // r0
  int v77; // r0
  int v78; // r0
  int *len; // r0
  int v80; // r1
  int v81; // r1
  int *v82; // r0
  int v83; // r2
  int v84; // r2
  int *v85; // r0
  int v86; // r2
  int v87; // r2
  int *v88; // r0
  int v89; // r1
  int v90; // r1
  int *v91; // r0
  runtime_hmap *v92; // r2
  int v93; // r2
  int v94; // r2
  uint8 *str; // r1
  uint8 *v96; // r1
  uint8 *hi; // r0
  int v98; // r2
  uint8 *v99; // r0
  int v100; // r3
  uint8 *v101; // r0
  int v102; // r2
  uint8 *v103; // r0
  uint8 *v104; // r0
  int v105; // r3
  uint8 *v106; // r0
  int v107; // r3
  uint8 *v108; // r0
  runtime_hmap *v109; // r0
  int v110; // r2
  string typ[2]; // [sp+4h] [bp-7Ch] BYREF
  net_netip_Addr v112; // [sp+14h] [bp-6Ch]
  char v113; // [sp+2Bh] [bp-55h]
  char v114; // [sp+2Ch] [bp-54h]
  char v115; // [sp+2Dh] [bp-53h]
  char v116; // [sp+2Eh] [bp-52h]
  char v117; // [sp+2Fh] [bp-51h]
  char v118; // [sp+30h] [bp-50h]
  char v119; // [sp+31h] [bp-4Fh]
  char v120; // [sp+32h] [bp-4Eh]
  char v121; // [sp+33h] [bp-4Dh]
  int v122; // [sp+34h] [bp-4Ch]
  char src[4]; // [sp+38h] [bp-48h] BYREF
  int v124; // [sp+3Ch] [bp-44h]
  int v125; // [sp+40h] [bp-40h]
  int v126; // [sp+44h] [bp-3Ch]
  net_netip_addrDetail *value; // [sp+48h] [bp-38h]
  char v128; // [sp+4Ch] [bp-34h]
  _BYTE v129[16]; // [sp+50h] [bp-30h] BYREF
  net_netip_addrDetail *v130; // [sp+60h] [bp-20h]
  _BYTE v131[16]; // [sp+64h] [bp-1Ch] BYREF
  net_netip_addrDetail *v132; // [sp+74h] [bp-Ch]
  runtime_hmap *v133; // [sp+78h] [bp-8h]
  runtime_hmap *h; // [sp+7Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = typ;
  v4 = (char *)&unk_376CA0;
  do
  {
    v5 = *v4++;
    LOBYTE(v3->str) = v5;
    v3 = (string *)((char *)v3 + 1);
  }
  while ( (int)v4 <= (int)&unk_376CAF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v6 = ((int (*)(void))loc_8F0AC)();
  v7 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v6, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v7, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v8 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v9 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v9 = 32;
    }
    else
    {
      v9 = 128;
    }

    if ( v9 < 128 )
    {
      v8 = 0;
    }
    else
    {
      v8 = -127;
    }
  }

  v121 = v8;
  ((void (*)(void))loc_8F0AC)();
  v10 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v10, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v11 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v11, v131, src);
  v128 = v121;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A900, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v12 = typ;
  v13 = (char *)&unk_376CB0;
  do
  {
    v14 = *v13++;
    LOBYTE(v12->str) = v14;
    v12 = (string *)((char *)v12 + 1);
  }
  while ( (int)v13 <= (int)&unk_376CBF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v15 = ((int (*)(void))loc_8F0AC)();
  v16 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v15, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v16, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v17 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v18 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v18 = 32;
    }
    else
    {
      v18 = 128;
    }

    if ( v18 < 96 )
    {
      v17 = 0;
    }
    else
    {
      v17 = 97;
    }
  }

  v120 = v17;
  ((void (*)(void))loc_8F0AC)();
  v19 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v19, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v20 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v20, v131, src);
  v128 = v120;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A91C, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v21 = typ;
  do
  {
    LOBYTE(v21->str) = 0;
    v21 = (string *)((char *)v21 + 1);
  }
  while ( (int)v21 <= (int)&typ[1].len + 3 );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v22 = ((int (*)(void))loc_8F0AC)();
  v23 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v22, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v23, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v24 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v25 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v25 = 32;
    }
    else
    {
      v25 = 128;
    }

    if ( v25 < 96 )
    {
      v24 = 0;
    }
    else
    {
      v24 = 97;
    }
  }

  v119 = v24;
  ((void (*)(void))loc_8F0AC)();
  v26 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v26, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v27 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v27, v131, src);
  v128 = v119;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A938, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v28 = typ;
  v29 = (char *)&unk_376CC0;
  do
  {
    v30 = *v29++;
    LOBYTE(v28->str) = v30;
    v28 = (string *)((char *)v28 + 1);
  }
  while ( (int)v29 <= (int)&unk_376CCF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v31 = ((int (*)(void))loc_8F0AC)();
  v32 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v31, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v32, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v33 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v34 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v34 = 32;
    }
    else
    {
      v34 = 128;
    }

    if ( v34 < 32 )
    {
      v33 = 0;
    }
    else
    {
      v33 = 33;
    }
  }

  v118 = v33;
  ((void (*)(void))loc_8F0AC)();
  v35 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v35, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v36 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v36, v131, src);
  v128 = v118;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A954, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v37 = typ;
  v38 = (char *)&unk_376CD0;
  do
  {
    v39 = *v38++;
    LOBYTE(v37->str) = v39;
    v37 = (string *)((char *)v37 + 1);
  }
  while ( (int)v38 <= (int)&unk_376CDF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v40 = ((int (*)(void))loc_8F0AC)();
  v41 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v40, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v41, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v42 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v43 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v43 = 32;
    }
    else
    {
      v43 = 128;
    }

    if ( v43 < 16 )
    {
      v42 = 0;
    }
    else
    {
      v42 = 17;
    }
  }

  v117 = v42;
  ((void (*)(void))loc_8F0AC)();
  v44 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v44, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v45 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v45, v131, src);
  v128 = v117;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A970, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v46 = typ;
  v47 = (char *)&unk_376CE0;
  do
  {
    v48 = *v47++;
    LOBYTE(v46->str) = v48;
    v46 = (string *)((char *)v46 + 1);
  }
  while ( (int)v47 <= (int)&unk_376CEF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v49 = ((int (*)(void))loc_8F0AC)();
  v50 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v49, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v50, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v51 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v52 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v52 = 32;
    }
    else
    {
      v52 = 128;
    }

    if ( v52 < 16 )
    {
      v51 = 0;
    }
    else
    {
      v51 = 17;
    }
  }

  v116 = v51;
  ((void (*)(void))loc_8F0AC)();
  v53 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v53, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v54 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v54, v131, src);
  v128 = v116;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A98C, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v55 = typ;
  v56 = (char *)&unk_376CF0;
  do
  {
    v57 = *v56++;
    LOBYTE(v55->str) = v57;
    v55 = (string *)((char *)v55 + 1);
  }
  while ( (int)v56 <= (int)&unk_376CFF );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v58 = ((int (*)(void))loc_8F0AC)();
  v59 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v58, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v59, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v60 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v61 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v61 = 32;
    }
    else
    {
      v61 = 128;
    }

    if ( v61 < 10 )
    {
      v60 = 0;
    }
    else
    {
      v60 = 11;
    }
  }

  v115 = v60;
  ((void (*)(void))loc_8F0AC)();
  v62 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v62, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v63 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v63, v131, src);
  v128 = v115;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A9A8, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v64 = typ;
  v65 = (char *)&unk_376D00;
  do
  {
    v66 = *v65++;
    LOBYTE(v64->str) = v66;
    v64 = (string *)((char *)v64 + 1);
  }
  while ( (int)v65 <= (int)&unk_376D0F );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v67 = ((int (*)(void))loc_8F0AC)();
  v68 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v67, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v68, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v69 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      v70 = 0;
    }

    else if ( net_netip_z4.value == value )
    {
      v70 = 32;
    }
    else
    {
      v70 = 128;
    }

    if ( v70 < 7 )
    {
      v69 = 0;
    }
    else
    {
      v69 = 8;
    }
  }

  v114 = v69;
  ((void (*)(void))loc_8F0AC)();
  v71 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v71, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v72 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v72, v131, src);
  v128 = v114;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A9C4, src);
  }

  ((void (*)(void))loc_8F0A4)();
  v73 = typ;
  do
  {
    LOBYTE(v73->str) = 0;
    v73 = (string *)((char *)v73 + 1);
  }
  while ( (int)v73 <= (int)&typ[1].len + 3 );

  v112 = net_netip_AddrFrom16(*(uint8 (*)[16])&typ[0].str);
  v74 = ((int (*)(void))loc_8F0AC)();
  v75 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v74, src, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v75, src, v129);
  if ( net_netip_z0.value == v130 )
  {
    v76 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    v76 = 1;
  }

  v113 = v76;
  ((void (*)(void))loc_8F0AC)();
  v77 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v131);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v77, src, v131);
  if ( net_netip_z0.value == v132 || net_netip_z4.value == v132 )
  {
    ((void (*)(void))loc_8F0AC)();
  }
  else
  {
    value = net_netip_z6noz.value;
    ((void (*)(void))loc_8F0AC)();
  }

  v78 = ((int (__fastcall *)(_DWORD, char *))loc_8ECB8)(0, src);
  ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v78, v131, src);
  v128 = v113;
  v122 = 2006054657;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Prefix, &unk_50A9E0, src);
  }

  ((void (*)(void))loc_8F0A4)();
  h = runtime_makemap_small();
  typ[1].len = (__int32)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string, h, 0);
  len = (int *)typ[1].len;
  *(_DWORD *)(typ[1].len + 4) = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v80 = *len;
    runtime_gcWriteBarrier1();
    *v0 = v81;
  }

  *len = (int)"cgo";
  typ[1].len = (__int32)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string, h, 1u);
  v82 = (int *)typ[1].len;
  *(_DWORD *)(typ[1].len + 4) = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v83 = *v82;
    runtime_gcWriteBarrier1();
    *v0 = v84;
  }

  *v82 = (int)"files,dns";
  typ[1].len = (__int32)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string, h, 2u);
  v85 = (int *)typ[1].len;
  *(_DWORD *)(typ[1].len + 4) = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v86 = *v85;
    runtime_gcWriteBarrier1();
    *v0 = v87;
  }

  *v85 = (int)"dns,files";
  typ[1].len = (__int32)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string, h, 3u);
  v88 = (int *)typ[1].len;
  *(_DWORD *)(typ[1].len + 4) = 5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v89 = *v88;
    runtime_gcWriteBarrier1();
    *v0 = v90;
  }

  *v88 = (int)"files";
  typ[1].len = (__int32)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_hostLookupOrder_string, h, 4u);
  v91 = (int *)typ[1].len;
  *(_DWORD *)(typ[1].len + 4) = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v93 = *v91;
    runtime_gcWriteBarrier3();
    *v0 = v94;
    v92 = h;
    v0[1] = h;
    v0[2] = net_lookupOrderName;
  }
  else
  {
    v92 = h;
  }

  *v91 = (int)"dns";
  net_lookupOrderName = (map_net_hostLookupOrder_string_0)v92;
  typ[0].str = (uint8 *)runtime_makemap_small();
  str = typ[0].str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = str;
    v0[1] = net_zoneCache.toIndex;
  }

  net_zoneCache.toIndex = (map_string_int_0)str;
  typ[0].str = (uint8 *)runtime_makemap_small();
  v96 = typ[0].str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v96;
    v0[1] = net_zoneCache.toName;
  }

  net_zoneCache.toName = (map_int_string_0)v96;
  LODWORD(v112.addr.hi) = runtime_makeslicecopy(
                            (internal_abi_Type *)&RTYPE_uint8,
                            16,
                            net_v4InV6Prefix.len,
                            net_v4InV6Prefix.array);
  hi = (uint8 *)v112.addr.hi;
  *(_BYTE *)(LODWORD(v112.addr.hi) + 12) = -1;
  hi[13] = -1;
  hi[14] = -1;
  hi[15] = -1;
  v98 = 16;
  net_IPv4bcast.len = 16;
  net_IPv4bcast.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = hi;
    v0[1] = net_IPv4bcast.array;
  }

  net_IPv4bcast.array = hi;
  LODWORD(v112.addr.hi) = runtime_makeslicecopy(
                            (internal_abi_Type *)&RTYPE_uint8,
                            v98,
                            net_v4InV6Prefix.len,
                            net_v4InV6Prefix.array);
  v99 = (uint8 *)v112.addr.hi;
  *(_BYTE *)(LODWORD(v112.addr.hi) + 12) = -32;
  v99[13] = 0;
  v99[14] = 0;
  v99[15] = 1;
  v100 = 16;
  net_IPv4allsys.len = 16;
  net_IPv4allsys.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v99;
    v0[1] = net_IPv4allsys.array;
  }

  net_IPv4allsys.array = v99;
  LODWORD(v112.addr.hi) = runtime_makeslicecopy(
                            (internal_abi_Type *)&RTYPE_uint8,
                            v100,
                            net_v4InV6Prefix.len,
                            net_v4InV6Prefix.array);
  v101 = (uint8 *)v112.addr.hi;
  *(_BYTE *)(LODWORD(v112.addr.hi) + 12) = -32;
  v101[13] = 0;
  v101[14] = 0;
  v101[15] = 2;
  v102 = 16;
  net_IPv4allrouter.len = 16;
  net_IPv4allrouter.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v101;
    v0[1] = net_IPv4allrouter.array;
  }

  net_IPv4allrouter.array = v101;
  LODWORD(v112.addr.hi) = runtime_makeslicecopy(
                            (internal_abi_Type *)&RTYPE_uint8,
                            v102,
                            net_v4InV6Prefix.len,
                            net_v4InV6Prefix.array);
  v103 = (uint8 *)v112.addr.hi;
  *(_BYTE *)(LODWORD(v112.addr.hi) + 12) = 0;
  v103[13] = 0;
  v103[14] = 0;
  v103[15] = 0;
  net_IPv4zero.len = 16;
  net_IPv4zero.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v103;
    v0[1] = net_IPv4zero.array;
  }

  net_IPv4zero.array = v103;
  typ[1].len = (__int32)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4, 4);
  v104 = (uint8 *)typ[1].len;
  *(_BYTE *)typ[1].len = -1;
  v104[1] = 0;
  v104[2] = 0;
  v104[3] = 0;
  v105 = 4;
  net_classAMask.len = 4;
  net_classAMask.cap = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v104;
    v0[1] = net_classAMask.array;
  }

  net_classAMask.array = v104;
  typ[1].len = (__int32)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v105, v105);
  v106 = (uint8 *)typ[1].len;
  *(_BYTE *)typ[1].len = -1;
  v106[1] = -1;
  v106[2] = 0;
  v106[3] = 0;
  v107 = 4;
  net_classBMask.len = 4;
  net_classBMask.cap = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v106;
    v0[1] = net_classBMask.array;
  }

  net_classBMask.array = v106;
  typ[1].len = (__int32)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v107, v107);
  v108 = (uint8 *)typ[1].len;
  *(_BYTE *)typ[1].len = -1;
  v108[1] = -1;
  v108[2] = -1;
  v108[3] = 0;
  net_classCMask.len = 4;
  net_classCMask.cap = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v108;
    v0[1] = net_classCMask.array;
  }

  net_classCMask.array = v108;
  v133 = runtime_makemap_small();
  LODWORD(v112.addr.hi) = runtime_mapassign_faststr(
                            (internal_abi_MapType *)&RTYPE_map_string_int,
                            v133,
                            (string)(*(unsigned int *)"\x9B\x8B0" | 0x400000000LL));
  *(_DWORD *)LODWORD(v112.addr.hi) = 1;
  LODWORD(v112.addr.hi) = runtime_mapassign_faststr(
                            (internal_abi_MapType *)&RTYPE_map_string_int,
                            v133,
                            (string)(*(unsigned int *)"\x9F\x8B0" | 0x400000000LL));
  *(_DWORD *)LODWORD(v112.addr.hi) = 2;
  LODWORD(v112.addr.hi) = runtime_mapassign_faststr(
                            (internal_abi_MapType *)&RTYPE_map_string_int,
                            v133,
                            (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL));
  *(_DWORD *)LODWORD(v112.addr.hi) = 6;
  LODWORD(v112.addr.hi) = runtime_mapassign_faststr(
                            (internal_abi_MapType *)&RTYPE_map_string_int,
                            v133,
                            (string)(*(unsigned int *)" \x8A0" | 0x300000000LL));
  *(_DWORD *)LODWORD(v112.addr.hi) = 17;
  typ[1].str = (uint8 *)"ipv6-icmp";
  typ[1].len = 9;
  LODWORD(v112.addr.hi) = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v133, typ[1]);
  *(_DWORD *)LODWORD(v112.addr.hi) = 58;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v109 = v133;
    *v0 = v133;
    v0[1] = net_protocols;
  }
  else
  {
    v109 = v133;
  }

  net_protocols = (map_string_int_0)v109;
  net_map_init_0();
  ((void (__fastcall *)(_DWORD, char *, int))loc_8ECBC)(0, src, 14);
  v124 = 0;
  v125 = v122;
  v126 = v110;
  value = (net_netip_addrDetail *)time_Local;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_aLongTimeAgo, src);
  }

  ((void (*)(void))loc_8F0AC)();
}
