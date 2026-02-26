void **__fastcall CMS_get0_signers(int *a1)
{
  int v1; // r4
  void **v2; // r5
  _DWORD *v3; // r7
  bool v4; // cc
  unsigned int v5; // r1
  int v6; // r0
  int v7; // r1
  int v8; // r6

  v1 = 0;
  v2 = nullptr;
  v3 = (_DWORD *)CMS_get0_SignerInfos(a1);
  while ( 1 )
  {
    v4 = v1 < OPENSSL_sk_num((int)v3);
    v5 = v1++;
    if ( !v4 )
    {
      break;
    }

    v6 = OPENSSL_sk_value(v3, v5);
    v7 = *(_DWORD *)(v6 + 28);
    v8 = v6;
    if ( v7 )
    {
      if ( !v2 )
      {
        v2 = OPENSSL_sk_new_null();
        if ( !v2 )
        {
          return v2;
        }

        v7 = *(_DWORD *)(v8 + 28);
      }

      if ( !OPENSSL_sk_push((int *)v2, v7) )
      {
        OPENSSL_sk_free(v2);
        return nullptr;
      }
    }
  }

  return v2;
}
