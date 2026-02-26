_DWORD *__fastcall ssl_update_cache(_DWORD *result, int a2)
{
  int v2; // r2
  int v3; // r3
  _DWORD *v4; // r5
  int v6; // r4
  int v7; // r7
  int v8; // r1
  int *v9; // lr
  int *v10; // lr
  _BOOL4 v11; // lr
  _BOOL4 v12; // r1
  int v13; // r3
  int v14; // r3
  int v15; // r4
  _DWORD *v16; // r3
  time_t v17; // r1

  v2 = result[285];
  if ( *(_DWORD *)(v2 + 328) )
  {
    v3 = result[7];
    if ( !v3 || *(_DWORD *)(v2 + 364) || (result[299] & 1) == 0 )
    {
      v4 = result;
      result = (_DWORD *)result[376];
      v6 = result[9];
      v7 = v6 & a2;
      if ( (v6 & a2) == 0 )
      {
LABEL_xF1C:
        if ( ((a2 == v7) & ((v6 ^ 0x80u) >> 7)) != 0 )
        {
          v15 = v4[376];
          if ( (a2 & 1) != 0 )
          {
            v16 = (_DWORD *)(v15 + 64);
          }
          else
          {
            v16 = (_DWORD *)(v15 + 76);
          }

          if ( (unsigned __int8)*v16 == 255 )
          {
            v17 = time(nullptr);
            return (_DWORD *)SSL_CTX_flush_sessions(v15, v17);
          }
        }

        return result;
      }

      if ( v4[35] )
      {
        v10 = (int *)v4[1];
        if ( (*(_DWORD *)(v10[25] + 48) & 8) != 0 )
        {
          goto LABEL_xF1C;
        }

        v8 = *v10;
        v11 = *v10 != 65536;
        if ( v8 < 772 )
        {
          v11 = 0;
        }

        if ( !v11 )
        {
          goto LABEL_xF1C;
        }

        if ( (v6 & 0x200) != 0 )
        {
          goto LABEL_xEF8;
        }
      }
      else
      {
        v8 = v6 << 22;
        if ( (v6 & 0x200) != 0 )
        {
          goto LABEL_xEF8;
        }

        v9 = (int *)v4[1];
        if ( (*(_DWORD *)(v9[25] + 48) & 8) != 0 )
        {
LABEL_xEEE:
          SSL_CTX_add_session();
          result = (_DWORD *)v4[376];

LABEL_xEF8:
          if ( result[11] )
          {
            SSL_SESSION_up_ref(v4[285], v8);
            result = (_DWORD *)(*(int (__fastcall **)(_DWORD *, _DWORD))(v4[376] + 44))(v4, v4[285]);
            if ( !result )
            {
              result = (_DWORD *)SSL_SESSION_free(v4[285]);
            }
          }

          goto LABEL_xF1C;
        }

        v8 = *v9;
      }

      v12 = v8 < 772 || v8 == 65536;
      if ( v3 )
      {
        v13 = v12;
      }
      else
      {
        v13 = v12 | 1;
      }

      if ( !v13 && (!v4[980] || (v4[315] & 0x1000000) != 0) && !result[12] )
      {
        v14 = v4[315];
        v8 = v14 << 17;
        if ( (v14 & 0x4000) == 0 )
        {
          goto LABEL_xEF8;
        }
      }

      goto LABEL_xEEE;
    }
  }

  return result;
}
