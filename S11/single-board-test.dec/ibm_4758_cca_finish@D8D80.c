int ibm_4758_cca_finish()
{
  int next_error_library; // r0
  int v2; // r0

  if ( CCA4758_LIB_NAME )
  {
    CRYPTO_free((void *)CCA4758_LIB_NAME);
  }

  CCA4758_LIB_NAME = 0;
  if ( dso )
  {
    if ( DSO_free(dso) )
    {
      dso = 0;
      keyRecordRead = nullptr;
      randomNumberGenerate = nullptr;
      digitalSignatureGenerate = nullptr;
      digitalSignatureVerify = nullptr;
      publicKeyExtract = nullptr;
      pkaEncrypt = nullptr;
      pkaDecrypt = nullptr;
      return 1;
    }
    else
    {
      next_error_library = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CCA4758_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 101, 108, (int)"e_4758cca.c", 351);
      return 0;
    }
  }
  else
  {
    v2 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v2 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v2;
    }

    ERR_put_error(v2, 101, 106, (int)"e_4758cca.c", 347);
    return 0;
  }
}
