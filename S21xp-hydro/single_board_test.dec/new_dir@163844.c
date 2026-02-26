int __fastcall new_dir(int a1)
{
  int result; // r0
  _DWORD *v3; // r4
  _DWORD *v4; // r5

  result = (int)CRYPTO_malloc(8, (int)"by_dir.c", 151);
  v3 = (_DWORD *)result;
  if ( result )
  {
    v4 = BUF_MEM_new();
    *v3 = v4;
    if ( v4 )
    {
      v3[1] = 0;
      *(_DWORD *)(a1 + 12) = v3;
      return 1;
    }
    else
    {
      CRYPTO_free(v3);
      return 0;
    }
  }

  return result;
}
