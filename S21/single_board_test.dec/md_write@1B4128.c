int __fastcall md_write(int a1, int a2, int a3)
{
  bool v3; // cc
  int data; // r9
  int v9; // r0
  bool v10; // zf
  int v11; // r6
  int v12; // r8
  int v13; // r6
  int init; // r0
  bool v15; // cc

  v3 = a2 <= 0;
  if ( a2 )
  {
    v3 = a3 <= 0;
  }

  if ( v3 )
  {
    return 0;
  }

  data = BIO_get_data(a1);
  v9 = BIO_next(a1);
  v10 = data == 0;
  if ( data )
  {
    v10 = v9 == 0;
  }

  v11 = v9;
  v12 = !v10;
  if ( v10 )
  {
    BIO_get_init(a1);
    if ( !v11 )
    {
      return 0;
    }

    v13 = v12;
  }
  else
  {
    v13 = BIO_write(v9, a2, a3);
    init = BIO_get_init(a1);
    v15 = init <= 0;
    if ( init )
    {
      v15 = v13 <= 0;
    }

    if ( !v15 && !EVP_DigestUpdate(data, a2, v13) )
    {
      BIO_clear_flags(a1, 15);
      return 0;
    }
  }

  BIO_clear_flags(a1, 15);
  BIO_copy_next_retry(a1);
  return v13;
}
