int __fastcall ENGINE_load_public_key(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  int (__fastcall *v8)(int, int, int, int); // r5

  v4 = a1;
  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_pkey.c", 140);
    if ( *(_DWORD *)(v4 + 92) )
    {
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 146);
      v8 = *(int (__fastcall **)(int, int, int, int))(v4 + 72);
      if ( v8 )
      {
        v4 = v8(v4, a2, a3, a4);
        if ( !v4 )
        {
          ERR_put_error(38, 151, 129, "eng_pkey.c", 154);
        }
      }
      else
      {
        v4 = 0;
        ERR_put_error(38, 151, 125, "eng_pkey.c", 148);
      }
    }
    else
    {
      v4 = 0;
      CRYPTO_lock(10, 30, (int)"eng_pkey.c", 142);
      ERR_put_error(38, 151, 117, "eng_pkey.c", 143);
    }
  }
  else
  {
    ERR_put_error(38, 151, 67, "eng_pkey.c", 137);
  }

  return v4;
}
