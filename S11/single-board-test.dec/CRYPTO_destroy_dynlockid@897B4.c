int __fastcall CRYPTO_destroy_dynlockid(int result)
{
  int v1; // r5
  _DWORD *v2; // r6
  int v3; // r3
  bool v4; // zf

  v1 = result;
  if ( result )
  {
    v1 = ~result;
  }

  if ( dynlock_destroy_callback )
  {
    if ( locking_callback )
    {
      ((void (__fastcall *)(int, int, const char *, int))locking_callback)(9, 29, "cryptlib.c", 307);
    }

    result = dyn_locks;
    if ( dyn_locks && (result = sk_num(dyn_locks), v1 < result) )
    {
      result = sk_value(dyn_locks, v1);
      v2 = (_DWORD *)result;
      if ( result && (v3 = *(_DWORD *)result - 1, v4 = *(_DWORD *)result == 1, *(_DWORD *)result = v3, v3 < 0 || v4) )
      {
        result = sk_set(dyn_locks, v1, 0);
      }
      else
      {
        v2 = nullptr;
      }

      if ( locking_callback )
      {
        result = ((int (__fastcall *)(int, int, const char *, int))locking_callback)(10, 29, "cryptlib.c", 328);
      }

      if ( v2 )
      {
        dynlock_destroy_callback(v2[1], "cryptlib.c", 331);
        return CRYPTO_free(v2);
      }
    }

    else if ( locking_callback )
    {
      return ((int (__fastcall *)(int, int, const char *, int))locking_callback)(10, 29, "cryptlib.c", 310);
    }
  }

  return result;
}
