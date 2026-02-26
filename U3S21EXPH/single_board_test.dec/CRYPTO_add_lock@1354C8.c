int __fastcall CRYPTO_add_lock(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v9; // r4
  void (__fastcall *v11)(int, int, int, int); // r5
  int dynlock_value; // r1
  int (__fastcall *v13)(_DWORD, _DWORD, _DWORD, _DWORD); // r3
  int v14; // r1

  if ( add_lock_callback )
  {
    return add_lock_callback(a1);
  }

  if ( a3 < 0 )
  {
    if ( dynlock_lock_callback )
    {
      dynlock_value = CRYPTO_get_dynlock_value(a3);
      if ( dynlock_value )
      {
        dynlock_lock_callback(9, dynlock_value, a4, a5);
        CRYPTO_destroy_dynlockid(a3);
        v13 = dynlock_lock_callback;
        v9 = a2 + *a1;
        *a1 = v9;
        if ( !v13 )
        {
          return v9;
        }

        v14 = CRYPTO_get_dynlock_value(a3);
        if ( v14 )
        {
          dynlock_lock_callback(10, v14, a4, a5);
          CRYPTO_destroy_dynlockid(a3);
          return v9;
        }
      }

      CRYPTO_lock_part_0();
    }

LABEL_x566:
    v9 = a2 + *a1;
    *a1 = v9;
    return v9;
  }

  if ( !locking_callback )
  {
    goto LABEL_x566;
  }

  locking_callback(9, a3, a4, a5);
  v11 = (void (__fastcall *)(int, int, int, int))locking_callback;
  v9 = a2 + *a1;
  *a1 = v9;
  if ( v11 )
  {
    v11(10, a3, a4, a5);
  }

  return v9;
}
