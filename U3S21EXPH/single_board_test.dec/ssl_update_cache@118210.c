_DWORD *__fastcall ssl_update_cache(_DWORD *result, int a2)
{
  _DWORD *v3; // r4
  int v4; // r6
  int v5; // r4
  _BOOL4 v6; // r3
  time_t v7; // r1

  v3 = result;
  if ( *(_DWORD *)(result[48] + 68) )
  {
    result = (_DWORD *)result[92];
    v4 = result[8];
    if ( (a2 & v4) == 0 || v3[27] )
    {
      goto LABEL_x260;
    }

    if ( (v4 & 0x200) == 0 )
    {
      result = (_DWORD *)SSL_CTX_add_session();
      if ( !result )
      {
LABEL_x260:
        if ( (v4 & 0x80) == 0 && a2 == (a2 & v4) )
        {
          v5 = v3[92];
          if ( (a2 & 1) != 0 )
          {
            result = (_DWORD *)(*(unsigned __int8 *)(v5 + 60) - 255);
            v6 = *(unsigned __int8 *)(v5 + 60) == 255;
          }
          else
          {
            v6 = *(unsigned __int8 *)(v5 + 72) == 255;
          }

          if ( v6 )
          {
            v7 = sub_4B444(nullptr);
            return (_DWORD *)SSL_CTX_flush_sessions(v5, v7);
          }
        }

        return result;
      }

      result = (_DWORD *)v3[92];
    }

    if ( result[10] )
    {
      CRYPTO_add_lock(v3[48] + 164, 1, 14, "ssl_lib.c", 2624);
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD *, _DWORD))(v3[92] + 40))(v3, v3[48]);
      if ( !result )
      {
        result = (_DWORD *)SSL_SESSION_free(v3[48]);
      }
    }

    goto LABEL_x260;
  }

  return result;
}
