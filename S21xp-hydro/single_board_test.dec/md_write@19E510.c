int __fastcall md_write(_DWORD *a1, int a2, int a3)
{
  bool v3; // cc
  int v5; // r5
  int v6; // r6
  int v7; // r0
  int v8; // r0
  int v9; // r3

  v3 = a2 <= 0;
  if ( a2 )
  {
    v3 = a3 <= 0;
  }

  if ( v3 )
  {
    return 0;
  }

  v6 = a1[8];
  if ( v6 )
  {
    v7 = a1[9];
    v5 = v7;
    if ( !v7 )
    {
      return v5;
    }

    v8 = BIO_write(v7, a2, a3);
    v5 = v8;
    if ( a1[3] && v8 > 0 && !EVP_DigestUpdate(v6) )
    {
      v5 = 0;
      BIO_clear_flags((int)a1, 15);
      return v5;
    }

    v9 = a1[9];
  }
  else
  {
    v9 = a1[9];
    v5 = 0;
  }

  if ( v9 )
  {
    BIO_clear_flags((int)a1, 15);
    BIO_copy_next_retry(a1);
  }

  return v5;
}
