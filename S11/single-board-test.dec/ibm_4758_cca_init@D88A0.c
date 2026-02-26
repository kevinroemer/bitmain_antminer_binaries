int ibm_4758_cca_init()
{
  int next_error_library; // r0
  int v1; // r2
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r3

  if ( dso )
  {
    next_error_library = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CCA4758_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 102, 100, (int)"e_4758cca.c", 284);
  }
  else
  {
    v3 = DSO_load(0);
    dso = v3;
    if ( v3 )
    {
      keyRecordRead = (_UNKNOWN *)DSO_bind_func(v3, "CSNDKRR");
      if ( keyRecordRead )
      {
        randomNumberGenerate = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(
                                                                                                     dso,
                                                                                                     "CSNBRNG");
        if ( randomNumberGenerate )
        {
          digitalSignatureGenerate = (_UNKNOWN *)DSO_bind_func(dso, "CSNDDSG");
          if ( digitalSignatureGenerate )
          {
            digitalSignatureVerify = (_UNKNOWN *)DSO_bind_func(dso, "CSNDDSV");
            if ( digitalSignatureVerify )
            {
              publicKeyExtract = (_UNKNOWN *)DSO_bind_func(dso, "CSNDPKX");
              if ( publicKeyExtract )
              {
                pkaEncrypt = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(dso, "CSNDPKE");
                if ( pkaEncrypt )
                {
                  pkaDecrypt = (_UNKNOWN *)DSO_bind_func(dso, "CSNDPKD");
                  if ( pkaDecrypt )
                  {
                    v4 = RSA_get_ex_new_index(0, (int)"IBM 4758 CCA RSA key handle", 0, 0, (int)cca_ex_free);
                    v1 = 1;
                    hndidx = v4;
                    return v1;
                  }
                }
              }
            }
          }
        }
      }

      v5 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v5 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v5;
      }

      v6 = 309;
    }
    else
    {
      v5 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v5 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v5;
      }

      v6 = 290;
    }

    ERR_put_error(v5, 102, 103, (int)"e_4758cca.c", v6);
  }

  if ( dso )
  {
    DSO_free(dso);
  }

  v1 = 0;
  dso = 0;
  keyRecordRead = nullptr;
  digitalSignatureGenerate = nullptr;
  digitalSignatureVerify = nullptr;
  publicKeyExtract = nullptr;
  pkaEncrypt = nullptr;
  pkaDecrypt = nullptr;
  randomNumberGenerate = nullptr;
  return v1;
}
