int __fastcall surewarehk_init(int a1)
{
  int next_error_library; // r0
  int v3; // r2
  int v5; // r0
  void *v6; // r4
  void *v7; // r5
  void *v8; // r6
  void *v9; // r9
  int (__fastcall *v10)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r8
  int v11; // r0
  int (__fastcall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r0
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int (__fastcall *v16)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // [sp+Ch] [bp-60h]
  int (__fastcall *v17)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // [sp+10h] [bp-5Ch]
  int (__fastcall *v18)(_DWORD, _DWORD); // [sp+14h] [bp-58h]
  void *v19; // [sp+18h] [bp-54h]
  void *v20; // [sp+1Ch] [bp-50h]
  void *v21; // [sp+20h] [bp-4Ch]
  void *v22; // [sp+24h] [bp-48h]
  char v23[12]; // [sp+28h] [bp-44h] BYREF
  int v24; // [sp+34h] [bp-38h]
  int v25; // [sp+38h] [bp-34h]
  int v26; // [sp+3Ch] [bp-30h]
  int v27; // [sp+40h] [bp-2Ch]
  int v28; // [sp+44h] [bp-28h]
  int v29; // [sp+48h] [bp-24h]
  int v30; // [sp+4Ch] [bp-20h]
  int v31; // [sp+50h] [bp-1Ch]
  int v32; // [sp+54h] [bp-18h]
  int v33; // [sp+58h] [bp-14h]
  int v34; // [sp+5Ch] [bp-10h]
  int v35; // [sp+60h] [bp-Ch]
  int v36; // [sp+64h] [bp-8h]

  v24 = 0;
  v25 = 0;
  strcpy(v23, "ENGINE_init");
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( surewarehk_dso )
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 104, 100, (int)"e_sureware.c", 473);
    goto LABEL_xD7FE;
  }

  v5 = DSO_load(0);
  surewarehk_dso = v5;
  if ( !v5 )
  {
    v13 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v13 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v13;
    }

    v14 = 479;
    goto LABEL_xD9AC;
  }

  v6 = (void *)DSO_bind_func(v5, "SureWareHook_Init");
  if ( !v6 )
  {
    goto LABEL_xD99C;
  }

  v7 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Finish");
  if ( !v7 )
  {
    goto LABEL_xD99C;
  }

  v8 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Rand_Bytes");
  if ( !v8 )
  {
    goto LABEL_xD99C;
  }

  v9 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Rand_Seed");
  if ( !v9 )
  {
    goto LABEL_xD99C;
  }

  v10 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(
                                                                      surewarehk_dso,
                                                                      "SureWareHook_Load_Privkey");
  if ( !v10 )
  {
    goto LABEL_xD99C;
  }

  v17 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(
                                                                      surewarehk_dso,
                                                                      "SureWareHook_Load_Rsa_Pubkey");
  if ( !v17 )
  {
    goto LABEL_xD99C;
  }

  v18 = (int (__fastcall *)(_DWORD, _DWORD))DSO_bind_func(surewarehk_dso, "SureWareHook_Free");
  if ( !v18 )
  {
    goto LABEL_xD99C;
  }

  v19 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Rsa_Priv_Dec");
  if ( !v19 )
  {
    goto LABEL_xD99C;
  }

  v20 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Rsa_Sign");
  if ( !v20 )
  {
    goto LABEL_xD99C;
  }

  v21 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Dsa_Sign");
  if ( !v21 )
  {
    goto LABEL_xD99C;
  }

  v22 = (void *)DSO_bind_func(surewarehk_dso, "SureWareHook_Info_Pubkey");
  if ( !v22
    || (v11 = DSO_bind_func(surewarehk_dso, "SureWareHook_Load_Dsa_Pubkey")) == 0
    || (v16 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v11,
        (v12 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(surewarehk_dso, "SureWareHook_Mod_Exp")) == nullptr) )
  {
LABEL_xD99C:
    v13 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v13 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v13;
    }

    v14 = 521;

LABEL_xD9AC:
    ERR_put_error(v13, 104, 104, (int)"e_sureware.c", v14);

LABEL_xD7FE:
    if ( surewarehk_dso )
    {
      DSO_free(surewarehk_dso);
    }

    v3 = 0;
    surewarehk_dso = 0;
    p_surewarehk_Init = nullptr;
    p_surewarehk_Finish = nullptr;
    p_surewarehk_Rand_Bytes = nullptr;
    p_surewarehk_Rand_Seed = nullptr;
    p_surewarehk_Load_Privkey = nullptr;
    p_surewarehk_Load_Rsa_Pubkey = nullptr;
    p_surewarehk_Free = nullptr;
    p_surewarehk_Rsa_Priv_Dec = nullptr;
    p_surewarehk_Rsa_Sign = nullptr;
    p_surewarehk_Dsa_Sign = nullptr;
    p_surewarehk_Info_Pubkey = nullptr;
    p_surewarehk_Load_Dsa_Pubkey = nullptr;
    p_surewarehk_Mod_Exp = nullptr;
    return v3;
  }

  p_surewarehk_Finish = v7;
  p_surewarehk_Init = v6;
  p_surewarehk_Rand_Bytes = v8;
  p_surewarehk_Rand_Seed = v9;
  p_surewarehk_Load_Rsa_Pubkey = v17;
  p_surewarehk_Load_Privkey = v10;
  p_surewarehk_Load_Dsa_Pubkey = v16;
  p_surewarehk_Free = v18;
  p_surewarehk_Mod_Exp = v12;
  p_surewarehk_Rsa_Priv_Dec = v19;
  p_surewarehk_Rsa_Sign = v20;
  p_surewarehk_Dsa_Sign = v21;
  p_surewarehk_Info_Pubkey = v22;
  if ( ((int (__fastcall *)(char *, int))v6)(v23, threadsafe) == -3 )
  {
    ERR_SUREWARE_error_constprop_5(104, 104, 540);
    goto LABEL_xD7FE;
  }

  if ( ((int (__fastcall *)(char *, int))p_surewarehk_Init)(v23, threadsafe) == -3 )
  {
    ERR_SUREWARE_error_constprop_5(104, 104, 544);
    goto LABEL_xD7FE;
  }

  surewarehk_load_privkey(a1, 0);
  if ( rsaHndidx == -1 )
  {
    rsaHndidx = RSA_get_ex_new_index(0, (int)"SureWareHook RSA key handle", 0, 0, (int)surewarehk_ex_free);
  }

  if ( dsaHndidx != -1 )
  {
    return 1;
  }

  v15 = DSA_get_ex_new_index(0, "SureWareHook DSA key handle", 0, 0, surewarehk_ex_free);
  v3 = 1;
  dsaHndidx = v15;
  return v3;
}
