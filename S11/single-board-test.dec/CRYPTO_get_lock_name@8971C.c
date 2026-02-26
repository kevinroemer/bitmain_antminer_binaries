const char *__fastcall CRYPTO_get_lock_name(int a1)
{
  int v2; // r4

  if ( a1 < 0 )
  {
    return "dynamic";
  }

  if ( a1 <= 40 )
  {
    return lock_names[a1];
  }

  v2 = a1 - 41;
  if ( a1 - 41 <= sk_num(app_locks) )
  {
    return (const char *)sk_value(app_locks, v2);
  }
  else
  {
    return "ERROR";
  }
}
