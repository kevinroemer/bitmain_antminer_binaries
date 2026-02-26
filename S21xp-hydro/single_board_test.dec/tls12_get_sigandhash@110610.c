int __fastcall tls12_get_sigandhash(_BYTE *a1, int *a2, int a3)
{
  int v5; // r0
  int *v6; // r2
  int v8; // r0
  int v9; // r2
  int *v10; // r3
  int v11; // r2

  if ( !a3 )
  {
    return 0;
  }

  v5 = EVP_MD_type(a3);
  if ( v5 == tls12_md )
  {
    v6 = &tls12_md;
  }

  else if ( v5 == dword_2482F8 )
  {
    v6 = &dword_2482F8;
  }

  else if ( v5 == dword_248300 )
  {
    v6 = &dword_248300;
  }

  else if ( v5 == dword_248308 )
  {
    v6 = &dword_248308;
  }

  else if ( v5 == dword_248310 )
  {
    v6 = &dword_248310;
  }
  else
  {
    if ( v5 != dword_248318 )
    {
      return 0;
    }

    v6 = &dword_248318;
  }

  v8 = v6[1];
  if ( v8 == -1 )
  {
    return 0;
  }

  v9 = *a2;
  if ( *a2 == tls12_sig )
  {
    v10 = &tls12_sig;
  }

  else if ( v9 == dword_248328 )
  {
    v10 = &dword_248328;
  }
  else
  {
    if ( v9 != dword_248330 )
    {
      return 0;
    }

    v10 = &dword_248330;
  }

  v11 = v10[1];
  if ( v11 == -1 )
  {
    return 0;
  }

  *a1 = v8;
  a1[1] = v11;
  return 1;
}
