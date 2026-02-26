_DWORD *__fastcall Curl_ossl_seed(_DWORD *result)
{
  int v1; // r5
  char *v2; // r0
  int file; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  _BYTE v7[64]; // [sp+0h] [bp-40h] BYREF

  v1 = (int)result;
  if ( !ssl_seeded_25109 || result[233] || result[232] )
  {
    if ( !result[167] )
    {
      goto LABEL_18;
    }

    v2 = (char *)result[233];
    if ( !v2 )
    {
      v2 = (char *)&ptr;
    }

    file = RAND_load_file(v2);
    result = (_DWORD *)RAND_status(file);
    if ( !result )
    {
LABEL_18:
      if ( !*(_DWORD *)(v1 + 928) || (v4 = RAND_egd() + 1) == 0 || (result = (_DWORD *)RAND_status(v4)) == nullptr )
      {
        do
        {
          RAND_bytes(v7, 64);
          v5 = RAND_add(v7, 64);
        }
        while ( !RAND_status(v5) );

        *(_BYTE *)(v1 + 1436) = 0;
        RAND_file_name(v1 + 1436, 16384);
        if ( !*(_BYTE *)(v1 + 1436)
          || (v6 = RAND_load_file((char *)(v1 + 1436)), (result = (_DWORD *)RAND_status(v6)) == nullptr) )
        {
          result = (_DWORD *)Curl_infof(v1, "libcurl is now using a weak random seed!\n");
        }
      }
    }

    ssl_seeded_25109 = 1;
  }

  return result;
}
