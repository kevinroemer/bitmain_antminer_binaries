int __fastcall remove_session_lock_part_1(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r4
  int v7; // r8
  void (__fastcall *v8)(_DWORD *, _DWORD *); // r3
  int v10; // r0
  _DWORD *v11; // r3
  _DWORD *v12; // r2
  _DWORD *v13; // r1
  bool v14; // zf

  if ( a3 )
  {
    CRYPTO_lock(9, 12, "ssl_sess.c", 822);
  }

  v6 = (_DWORD *)lh_retrieve(a1[4], a2);
  if ( a2 != v6 )
  {
    v7 = 0;
    if ( !a3 )
    {
      goto LABEL_xD26;
    }

LABEL_xD5E:
    CRYPTO_lock(10, 12, "ssl_sess.c", 830);
    goto LABEL_xD26;
  }

  v10 = lh_delete(a1[4], a2);
  v11 = (_DWORD *)a2[51];
  v6 = (_DWORD *)v10;
  if ( !v11 || (v12 = (_DWORD *)a2[50]) == nullptr )
  {
    v7 = 1;
    if ( !a3 )
    {
      goto LABEL_xD26;
    }

    goto LABEL_xD5E;
  }

  v13 = a1 + 6;
  if ( v11 == a1 + 7 )
  {
    if ( v12 == v13 )
    {
      v11 = nullptr;
    }
    else
    {
      a1[7] = v12;
    }

    if ( v12 == v13 )
    {
      a1[6] = v11;
      a1[7] = v11;
    }
    else
    {
      v12[51] = v11;
    }
  }
  else
  {
    v14 = v12 == v13;
    if ( v12 == v13 )
    {
      a1[6] = v11;
      v11[50] = v12;
    }
    else
    {
      v11[50] = v12;
      v12 = (_DWORD *)a2[50];
    }

    if ( !v14 )
    {
      v12[51] = v11;
    }
  }

  v7 = 1;
  a2[51] = 0;
  a2[50] = 0;
  if ( a3 )
  {
    goto LABEL_xD5E;
  }

LABEL_xD26:
  if ( v7 )
  {
    v8 = (void (__fastcall *)(_DWORD *, _DWORD *))a1[11];
    v6[37] = 1;
    if ( v8 )
    {
      v8(a1, v6);
    }

    if ( CRYPTO_add_lock(v6 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
    {
      SSL_SESSION_free_part_0(v6);
    }
  }

  return v7;
}
