int __fastcall timeout_LHASH_DOALL_ARG(int result, _DWORD *a2)
{
  int v2; // r3
  _DWORD *v4; // r4
  _DWORD *v5; // r3
  _DWORD *v6; // r0
  _DWORD *v7; // r2
  _DWORD *v8; // r1
  bool v9; // zf
  void (*v10)(void); // r3

  v2 = a2[1];
  v4 = (_DWORD *)result;
  if ( !v2 || v2 > *(_DWORD *)(result + 172) + *(_DWORD *)(result + 168) )
  {
    lh_delete(a2[2], result);
    v5 = (_DWORD *)v4[51];
    v6 = (_DWORD *)*a2;
    if ( v5 )
    {
      v7 = (_DWORD *)v4[50];
      if ( v7 )
      {
        v8 = v6 + 6;
        if ( v5 == v6 + 7 )
        {
          if ( v7 == v8 )
          {
            v5 = nullptr;
          }
          else
          {
            v6[7] = v7;
          }

          if ( v7 == v8 )
          {
            v6[6] = v5;
            v6[7] = v5;
          }
          else
          {
            v7[51] = v5;
          }
        }
        else
        {
          v9 = v7 == v8;
          if ( v7 == v8 )
          {
            v6[6] = v5;
            v5[50] = v7;
          }
          else
          {
            v5[50] = v7;
            v7 = (_DWORD *)v4[50];
          }

          if ( !v9 )
          {
            v7[51] = v5;
          }
        }

        v4[51] = 0;
        v4[50] = 0;
      }
    }

    v10 = (void (*)(void))v6[11];
    v4[37] = 1;
    if ( v10 )
    {
      v10();
    }

    result = CRYPTO_add_lock(v4 + 41, -1, 14, "ssl_sess.c", 850);
    if ( result <= 0 )
    {
      return SSL_SESSION_free_part_0(v4);
    }
  }

  return result;
}
