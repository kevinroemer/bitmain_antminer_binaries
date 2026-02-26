int __fastcall OBJ_add_object(int a1)
{
  _DWORD *v2; // r4
  int v3; // r0
  void *v4; // r0
  int v5; // r0
  void *v6; // r0
  int v7; // r0
  void *v8; // r0
  int v9; // r0
  void *v10; // r0
  int result; // r0
  _DWORD *ptr; // [sp+8h] [bp-10h]
  _DWORD *v13; // [sp+Ch] [bp-Ch]
  _DWORD *v14; // [sp+10h] [bp-8h]
  _DWORD *v15; // [sp+14h] [bp-4h]

  ptr = nullptr;
  v13 = nullptr;
  v14 = nullptr;
  v15 = nullptr;
  if ( !added )
  {
    added = lh_new(added_obj_LHASH_HASH, added_obj_LHASH_COMP);
    if ( !added )
    {
      return 0;
    }
  }

  v2 = (_DWORD *)OBJ_dup(a1);
  if ( !v2 )
  {
LABEL_xD88:
    if ( ptr )
    {
      CRYPTO_free(ptr);
    }

    if ( v13 )
    {
      CRYPTO_free(v13);
    }

    if ( v15 )
    {
      CRYPTO_free(v15);
    }

    if ( v2 )
    {
      CRYPTO_free(v2);
    }

    return 0;
  }

  v15 = CRYPTO_malloc(8, (int)"obj_dat.c", 270);
  if ( !v15
    || v2[3] && *(_DWORD *)(a1 + 16) && (ptr = CRYPTO_malloc(8, (int)"obj_dat.c", 274)) == nullptr
    || *v2 && (v13 = CRYPTO_malloc(8, (int)"obj_dat.c", 279)) == nullptr
    || v2[1] && (v14 = CRYPTO_malloc(8, (int)"obj_dat.c", 284)) == nullptr )
  {
    ERR_put_error(8, 105, 65, "obj_dat.c", 303);
    goto LABEL_xD88;
  }

  if ( ptr )
  {
    v3 = added;
    *ptr = 0;
    ptr[1] = v2;
    v4 = (void *)lh_insert(v3, ptr);
    if ( v4 )
    {
      CRYPTO_free(v4);
    }
  }

  if ( v13 )
  {
    v5 = added;
    *v13 = 1;
    v13[1] = v2;
    v6 = (void *)lh_insert(v5, v13);
    if ( v6 )
    {
      CRYPTO_free(v6);
    }
  }

  if ( v14 )
  {
    v7 = added;
    *v14 = 2;
    v14[1] = v2;
    v8 = (void *)lh_insert(v7, v14);
    if ( v8 )
    {
      CRYPTO_free(v8);
    }
  }

  v15[1] = v2;
  v9 = added;
  *v15 = 3;
  v10 = (void *)lh_insert(v9, v15);
  if ( v10 )
  {
    CRYPTO_free(v10);
  }

  result = v2[2];
  v2[5] &= 4294967282u;
  return result;
}
