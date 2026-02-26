int __fastcall ERR_reason_error_string(int a1)
{
  int v2; // r3
  int (__fastcall *v3)(_DWORD *); // r3
  int result; // r0
  _DWORD v5[2]; // [sp+0h] [bp-Ch] BYREF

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

  v3 = *(int (__fastcall **)(_DWORD *))(v2 + 8);
  v5[0] = a1 & 0xFF000FFF;
  result = v3(v5);
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  v5[0] = a1 & 0xFFF;
  result = (*(int (__fastcall **)(_DWORD *))(err_fns + 8))(v5);
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
