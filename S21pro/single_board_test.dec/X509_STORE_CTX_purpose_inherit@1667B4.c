int __fastcall X509_STORE_CTX_purpose_inherit(int a1, int a2, int a3, int a4)
{
  int v5; // r6
  int v6; // r4
  int v7; // r5
  int v8; // r0
  int v9; // r7
  int v10; // r3

  v5 = a2;
  v6 = a4;
  if ( a3 )
  {
    v7 = a3;
    if ( !a2 )
    {
      v5 = a3;
    }
  }
  else
  {
    if ( !a2 )
    {
      if ( !a4 )
      {
        return 1;
      }

      if ( X509_TRUST_get_by_id(a4) != -1 )
      {
        v10 = *(_DWORD *)(a1 + 16);
        goto LABEL_x67EE;
      }

LABEL_x6858:
      v9 = 0;
      ERR_put_error(11, 134, 120, (int)"crypto/x509/x509_vfy.c", 2237);
      return v9;
    }

    v7 = a2;
  }

  if ( X509_PURPOSE_get_by_id(v7) == -1 )
  {
    v9 = 0;
    ERR_put_error(11, 134, 121, (int)"crypto/x509/x509_vfy.c", 2216);
    return v9;
  }

  v8 = X509_PURPOSE_get0();
  v9 = *(_DWORD *)(v8 + 4);
  if ( v9 )
  {
    if ( v6 )
    {
      goto LABEL_x6816;
    }
  }
  else
  {
    if ( X509_PURPOSE_get_by_id(v5) == -1 )
    {
      ERR_put_error(11, 134, 121, (int)"crypto/x509/x509_vfy.c", 2224);
      return v9;
    }

    v8 = X509_PURPOSE_get0();
    if ( v6 )
    {
      goto LABEL_x6816;
    }
  }

  v6 = *(_DWORD *)(v8 + 4);
  if ( !v6 )
  {
    v10 = *(_DWORD *)(a1 + 16);
    if ( *(_DWORD *)(v10 + 16) )
    {
      return 1;
    }

    goto LABEL_x67EA;
  }

LABEL_x6816:
  if ( X509_TRUST_get_by_id(v6) == -1 )
  {
    goto LABEL_x6858;
  }

  v10 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(v10 + 16) )
  {
LABEL_x67EE:
    if ( !*(_DWORD *)(v10 + 20) )
    {
      *(_DWORD *)(v10 + 20) = v6;
    }

    return 1;
  }

LABEL_x67EA:
  *(_DWORD *)(v10 + 16) = v7;
  if ( v6 )
  {
    goto LABEL_x67EE;
  }

  return 1;
}
