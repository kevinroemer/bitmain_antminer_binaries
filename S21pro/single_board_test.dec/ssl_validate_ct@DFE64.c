int __fastcall ssl_validate_ct(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r5
  bool v5; // zf
  int v7; // r1
  int v8; // r2
  unsigned __int8 *v9; // r3
  int v10; // r6
  int v11; // r7
  int session; // r0
  __int64 time; // r0
  int v14; // r5
  int v15; // r5

  v3 = a1[285];
  if ( !v3 )
  {
    return 1;
  }

  v4 = *(_DWORD *)(v3 + 412);
  v5 = v4 == 0;
  if ( v4 )
  {
    v5 = a1[372] == 0;
  }

  if ( v5 )
  {
    return 1;
  }

  if ( a1[310] )
  {
    return 1;
  }

  if ( !a1[309] )
  {
    return 1;
  }

  if ( OPENSSL_sk_num(a1[309], a2, a3) <= 1 )
  {
    return 1;
  }

  if ( OPENSSL_sk_num(a1[38], v7, v8) > 0 )
  {
    v9 = (unsigned __int8 *)a1[40];
    if ( v9 )
    {
      if ( (unsigned int)*v9 - 2 <= 1 )
      {
        return 1;
      }
    }
  }

  v10 = CT_POLICY_EVAL_CTX_new();
  if ( v10 )
  {
    v11 = OPENSSL_sk_value(a1[309], 1);
    CT_POLICY_EVAL_CTX_set1_cert(v10, v4);
    CT_POLICY_EVAL_CTX_set1_issuer(v10, v11);
    CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE(v10, *(_DWORD *)(a1[308] + 264));
    session = SSL_get_session(a1);
    time = SSL_SESSION_get_time(session);
    CT_POLICY_EVAL_CTX_set_time(v10, HIDWORD(time), 1000 * time, (unsigned __int64)(1000LL * (int)time) >> 32);
    v14 = SSL_get0_peer_scts((int)a1);
    if ( SCT_LIST_validate(v14, v10) < 0 )
    {
      ossl_statem_fatal(a1, 40, 400, 208, "ssl/ssl_lib.c", 5044);
    }
    else
    {
      v15 = ((int (__fastcall *)(int, int, _DWORD))a1[372])(v10, v14, a1[373]);
      if ( v15 > 0 )
      {
        CT_POLICY_EVAL_CTX_free(v10);
        return v15;
      }

      ossl_statem_fatal(a1, 40, 400, 234, "ssl/ssl_lib.c", 5053);
    }
  }
  else
  {
    ossl_statem_fatal(a1, 80, 400, 65, "ssl/ssl_lib.c", 5015);
  }

  CT_POLICY_EVAL_CTX_free(v10);
  a1[310] = 71;
  return 0;
}
