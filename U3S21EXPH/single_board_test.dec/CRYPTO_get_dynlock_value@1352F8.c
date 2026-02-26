int __fastcall CRYPTO_get_dynlock_value(int a1)
{
  int v1; // r4
  _DWORD *v2; // r4
  _DWORD *v4; // r0

  v1 = a1;
  if ( a1 )
  {
    v1 = ~a1;
  }

  if ( locking_callback )
  {
    locking_callback(9, 29, "cryptlib.c", 342);
  }

  if ( dyn_locks && v1 < sk_num(dyn_locks) )
  {
    v4 = (_DWORD *)sk_value(dyn_locks, v1);
    v2 = v4;
    if ( v4 )
    {
      ++*v4;
    }
  }
  else
  {
    v2 = nullptr;
  }

  if ( locking_callback )
  {
    locking_callback(10, 29, "cryptlib.c", 349);
  }

  if ( v2 )
  {
    return v2[1];
  }
  else
  {
    return 0;
  }
}
