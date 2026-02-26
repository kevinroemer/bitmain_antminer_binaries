int __fastcall CRYPTO_lock(int result, int a2, int a3, int a4)
{
  int v5; // r7
  int dynlock_value; // r1

  v5 = result;
  if ( a2 < 0 )
  {
    if ( dynlock_lock_callback )
    {
      dynlock_value = CRYPTO_get_dynlock_value(a2);
      if ( !dynlock_value )
      {
        CRYPTO_lock_part_0();
      }

      dynlock_lock_callback(v5, dynlock_value, a3, a4);
      return CRYPTO_destroy_dynlockid(a2);
    }
  }

  else if ( locking_callback )
  {
    return locking_callback(result, a2, a3, a4);
  }

  return result;
}
