int __fastcall Curl_ossl_set_engine(int a1, const char *a2)
{
  int v4; // r4
  int result; // r0
  int v6; // r0
  int error; // r0
  char v8[260]; // [sp+0h] [bp-104h] BYREF

  v4 = ENGINE_by_id(a2);
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 34376) )
    {
      ENGINE_finish();
      ENGINE_free(*(_DWORD *)(a1 + 34376));
      *(_DWORD *)(a1 + 34376) = 0;
    }

    if ( ENGINE_init(v4) )
    {
      result = 0;
      *(_DWORD *)(a1 + 34376) = v4;
    }
    else
    {
      v6 = ENGINE_free(v4);
      error = ERR_get_error(v6);
      ERR_error_string_n(error, v8, 256);
      Curl_failf(a1, "Failed to initialise SSL Engine '%s':\n%s", a2, v8);
      return 66;
    }
  }
  else
  {
    Curl_failf(a1, "SSL Engine '%s' not found", a2);
    return 53;
  }

  return result;
}
