int __fastcall ENGINE_get_prev(_DWORD *a1)
{
  int v2; // r4

  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_list.c", 240);
    v2 = a1[26];
    if ( v2 )
    {
      ++*(_DWORD *)(v2 + 88);
    }

    CRYPTO_lock(10, 30, (int)"eng_list.c", 247);
    ENGINE_free(a1);
  }
  else
  {
    v2 = 0;
    ERR_put_error(38, 116, 67, (int)"eng_list.c", 237);
  }

  return v2;
}
