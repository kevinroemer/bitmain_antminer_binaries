int __fastcall OBJ_add_object(int a1)
{
  _DWORD *v2; // r6
  int i; // r4
  _DWORD *v4; // r3
  _DWORD *v5; // r0
  int result; // r0
  int j; // r4
  void *v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  void *v12; // [sp+8h] [bp-10h]
  void *v13; // [sp+Ch] [bp-Ch]
  void *v14; // [sp+10h] [bp-8h]
  void *v15; // [sp+14h] [bp-4h]

  v13 = nullptr;
  v12 = nullptr;
  v14 = nullptr;
  v15 = nullptr;
  if ( added
    || (result = OPENSSL_LH_new(
                   (unsigned __int8 *(__fastcall *)(unsigned __int8 *))added_obj_hash,
                   (int (**)(const char *, const char *))added_obj_cmp),
        (added = result) != 0) )
  {
    v2 = (_DWORD *)OBJ_dup(a1);
    if ( v2 )
    {
      v15 = CRYPTO_malloc((void *)8);
      if ( v15 )
      {
        if ( (!v2[3] || !*(_DWORD *)(a1 + 16) || (v12 = CRYPTO_malloc((void *)8)) != nullptr)
          && (!*v2 || (v13 = CRYPTO_malloc((void *)8)) != nullptr)
          && (!v2[1] || (v14 = CRYPTO_malloc((void *)8)) != nullptr) )
        {
          for ( i = 0; i != 4; ++i )
          {
            v4 = *(&v12 + i);
            if ( v4 )
            {
              *v4 = i;
              v4[1] = v2;
              v5 = OPENSSL_LH_insert((int *)added, v4);
              CRYPTO_free(v5);
            }
          }

          result = v2[2];
          v2[5] &= 4294967282u;
          return result;
        }
      }

      ERR_put_error(8, 105, 65, (int)"crypto/objects/obj_dat.c", 212);
    }

    for ( j = 0; j != 4; ++j )
    {
      v8 = *(&v12 + j);
      CRYPTO_free(v8);
    }

    ASN1_OBJECT_free(v2, v9, v10, v11);
    return 0;
  }

  return result;
}
