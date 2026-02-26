int surewarehk_finish()
{
  int v0; // r5
  int next_error_library; // r0
  int v3; // r0

  if ( surewarehk_dso )
  {
    v0 = 1;
    p_surewarehk_Finish();
    if ( !DSO_free(surewarehk_dso) )
    {
      next_error_library = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        SUREWARE_lib_error_code = next_error_library;
      }

      v0 = 0;
      ERR_put_error(next_error_library, 103, 104, (int)"e_sureware.c", 598);
    }
  }
  else
  {
    v3 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v3 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v3;
    }

    v0 = 0;
    ERR_put_error(v3, 103, 112, (int)"e_sureware.c", 592);
  }

  if ( logstream_0 )
  {
    BIO_free(logstream_0);
  }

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
  return v0;
}
