_DWORD *__fastcall surewarehk_load_pubkey(int a1, int a2)
{
  int next_error_library; // r0
  int v6; // r0
  char v7; // [sp+Bh] [bp-49h] BYREF
  unsigned int v8; // [sp+Ch] [bp-48h] BYREF
  char v9[68]; // [sp+10h] [bp-44h] BYREF

  v8 = 0;
  v7 = 0;
  strcpy(v9, "ENGINE_load_pubkey");
  memset(&v9[19], 0, 45u);
  if ( p_surewarehk_Info_Pubkey )
  {
    if ( ((int (__fastcall *)(char *, int, unsigned int *, char *))p_surewarehk_Info_Pubkey)(v9, a2, &v8, &v7) == 1 )
    {
      return sureware_load_public(a1, a2, 0, v8, v7);
    }
    else
    {
      next_error_library = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        SUREWARE_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 113, 129, (int)"e_sureware.c", 861);
      ERR_add_error_data(1, v9);
      return nullptr;
    }
  }
  else
  {
    v6 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v6 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v6;
    }

    ERR_put_error(v6, 113, 117, (int)"e_sureware.c", 855);
    return nullptr;
  }
}
