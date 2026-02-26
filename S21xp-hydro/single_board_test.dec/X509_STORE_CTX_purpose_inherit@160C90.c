int __fastcall X509_STORE_CTX_purpose_inherit(int a1, int a2, int a3, int a4)
{
  int v4; // r5
  int v8; // r3
  int v9; // r0
  int v10; // r3
  int v11; // r3

  v4 = a3;
  if ( !a3 )
  {
    if ( !a2 )
    {
      goto LABEL_xCBC;
    }

    v4 = a2;
  }

  if ( X509_PURPOSE_get_by_id(v4) == -1 )
  {
    v8 = 2199;

LABEL_xD08:
    ERR_put_error(11, 134, 121, (int)"x509_vfy.c", v8);
    return 0;
  }

  v9 = X509_PURPOSE_get0();
  if ( *(_DWORD *)(v9 + 4) == -1 )
  {
    if ( X509_PURPOSE_get_by_id(a2) == -1 )
    {
      v8 = 2207;
      goto LABEL_xD08;
    }

    v9 = X509_PURPOSE_get0();
    if ( a4 )
    {
      goto LABEL_xCE4;
    }
  }

  else if ( a4 )
  {
    goto LABEL_xCE4;
  }

  a4 = *(_DWORD *)(v9 + 4);

LABEL_xCBC:
  if ( a4 )
  {
LABEL_xCE4:
    if ( X509_TRUST_get_by_id(a4) == -1 )
    {
      ERR_put_error(11, 134, 120, (int)"x509_vfy.c", 2220);
      return 0;
    }
  }

  if ( v4 )
  {
    v10 = *(_DWORD *)(a1 + 20);
    if ( !*(_DWORD *)(v10 + 16) )
    {
      *(_DWORD *)(v10 + 16) = v4;
    }
  }

  if ( !a4 )
  {
    return 1;
  }

  v11 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(v11 + 20) )
  {
    return 1;
  }

  *(_DWORD *)(v11 + 20) = a4;
  return 1;
}
