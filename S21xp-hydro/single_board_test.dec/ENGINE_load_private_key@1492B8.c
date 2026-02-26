int __fastcall ENGINE_load_private_key(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  int (__fastcall *v8)(int, int, int, int); // r5

  v4 = a1;
  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_pkey.c", 109);
    if ( *(_DWORD *)(v4 + 92) )
    {
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 115);
      v8 = *(int (__fastcall **)(int, int, int, int))(v4 + 68);
      if ( v8 )
      {
        v4 = v8(v4, a2, a3, a4);
        if ( !v4 )
        {
          ERR_put_error(38, 150, 128, "eng_pkey.c", 124);
        }
      }
      else
      {
        v4 = 0;
        ERR_put_error(38, 150, 125, "eng_pkey.c", 118);
      }
    }
    else
    {
      v4 = 0;
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 111);
      ERR_put_error(38, 150, 117, "eng_pkey.c", 112);
    }
  }
  else
  {
    ERR_put_error(38, 150, 67, "eng_pkey.c", 106);
  }

  return v4;
}
