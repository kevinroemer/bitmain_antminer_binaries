int __fastcall ERR_func_error_string(int a1)
{
  int v2; // r2
  int result; // r0
  unsigned int v4; // [sp+0h] [bp-Ch] BYREF

  v2 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v2 = err_fns;
  }

  v4 = a1 & 0xFFFFF000;
  result = (*(int (__fastcall **)(unsigned int *))(v2 + 8))(&v4);
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
