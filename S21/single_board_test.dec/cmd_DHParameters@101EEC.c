int __fastcall cmd_DHParameters(int a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r6
  int *bio_DHparams; // r5
  int v8; // r0
  _BOOL4 v9; // r4

  if ( !*(_DWORD *)(a1 + 12) && !*(_DWORD *)(a1 + 16) )
  {
    return 1;
  }

  v4 = BIO_s_file();
  v5 = BIO_new(v4);
  v6 = v5;
  if ( v5 && BIO_ctrl(v5, 108, 3, a2) > 0 && (bio_DHparams = (int *)PEM_read_bio_DHparams(v6, 0, 0, nullptr)) != nullptr )
  {
    v8 = *(_DWORD *)(a1 + 12);
    if ( v8 )
    {
      v8 = SSL_CTX_ctrl(v8, 3, 0, (int)bio_DHparams);
    }

    if ( *(_DWORD *)(a1 + 16) )
    {
      v8 = SSL_ctrl(*(_DWORD **)(a1 + 16), 3, 0, bio_DHparams);
    }

    v9 = v8 > 0;
  }
  else
  {
    v9 = 0;
    bio_DHparams = nullptr;
  }

  DH_free(bio_DHparams);
  BIO_free(v6);
  return v9;
}
