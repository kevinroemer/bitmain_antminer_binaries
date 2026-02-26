int __fastcall CRYPTO_get_new_dynlockid(int a1)
{
  _DWORD *v1; // r0
  int v2; // r3
  _DWORD *v3; // r5
  int (__fastcall *v4)(const char *, int); // r3
  int v5; // r0
  int v6; // r6

  if ( !dynlock_create_callback )
  {
    ERR_put_error(15, 103, 100, "cryptlib.c", 248);
    return 0;
  }

  if ( locking_callback )
  {
    a1 = locking_callback(9, 29, "cryptlib.c", 251);
  }

  if ( !dyn_locks )
  {
    dyn_locks = sk_new_null(a1);
    if ( !dyn_locks )
    {
      if ( locking_callback )
      {
        locking_callback(10, 29, "cryptlib.c", 254);
      }

      v2 = 255;
      goto LABEL_x476;
    }
  }

  if ( locking_callback )
  {
    locking_callback(10, 29, "cryptlib.c", 258);
  }

  v1 = (_DWORD *)CRYPTO_malloc(8, "cryptlib.c", 260);
  v2 = 262;
  v3 = v1;
  if ( !v1 )
  {
LABEL_x476:
    ERR_put_error(15, 103, 65, "cryptlib.c", v2);
    return 0;
  }

  v4 = (int (__fastcall *)(const char *, int))dynlock_create_callback;
  *v1 = 1;
  v5 = v4("cryptlib.c", 266);
  v3[1] = v5;
  if ( !v5 )
  {
    CRYPTO_free(v3);
    v2 = 269;
    goto LABEL_x476;
  }

  if ( locking_callback )
  {
    locking_callback(9, 29, "cryptlib.c", 273);
  }

  v6 = sk_find(dyn_locks, 0);
  if ( v6 == -1 )
  {
    v6 = sk_push(dyn_locks, v3) - 1;
  }
  else
  {
    sk_set(dyn_locks, v6, v3);
  }

  if ( locking_callback )
  {
    locking_callback(10, 29, "cryptlib.c", 289);
  }

  if ( v6 != -1 )
  {
    return ~v6;
  }

  dynlock_destroy_callback(v3[1], "cryptlib.c", 292);
  CRYPTO_free(v3);
  return 1;
}
