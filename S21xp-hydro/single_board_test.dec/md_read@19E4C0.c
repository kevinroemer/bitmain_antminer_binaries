int __fastcall md_read(_DWORD *a1, int a2, int a3)
{
  int v4; // r6
  _DWORD *v5; // r0
  _DWORD *v6; // r5
  int v7; // r0

  if ( !a2 )
  {
    return 0;
  }

  v4 = a1[8];
  if ( !v4 )
  {
    return 0;
  }

  v5 = (_DWORD *)a1[9];
  v6 = v5;
  if ( v5 )
  {
    v7 = BIO_read(v5, a2, a3);
    v6 = (_DWORD *)v7;
    if ( a1[3] && v7 > 0 && EVP_DigestUpdate(v4) <= 0 )
    {
      return -1;
    }
    else
    {
      BIO_clear_flags((int)a1, 15);
      BIO_copy_next_retry(a1);
    }
  }

  return (int)v6;
}
