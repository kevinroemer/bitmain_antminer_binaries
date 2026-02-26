int __fastcall OBJ_NAME_add(int a1, int a2, int a3)
{
  int v7; // r10
  unsigned int v8; // r4
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  int v11; // r1
  int v12; // r2
  int v13; // r4
  int v14; // r0
  void *v15; // r0

  if ( !OBJ_NAME_init() )
  {
    return 0;
  }

  v7 = a2 & 0x8000;
  v8 = a2 & 0xFFFF7FFF;
  v9 = CRYPTO_malloc((void *)16);
  v10 = v9;
  if ( !v9 )
  {
    return 0;
  }

  *v9 = v8;
  v9[1] = v7;
  v9[2] = a1;
  v9[3] = a3;
  CRYPTO_THREAD_write_lock(obj_lock);
  v13 = (int)OPENSSL_LH_insert((int *)names_lh, v10);
  if ( v13 )
  {
    if ( name_funcs_stack )
    {
      if ( OPENSSL_sk_num(name_funcs_stack, v11, v12) > *(_DWORD *)v13 )
      {
        v14 = OPENSSL_sk_value(name_funcs_stack, *(_DWORD *)v13);
        (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(v14 + 8))(
          *(_DWORD *)(v13 + 8),
          *(_DWORD *)v13,
          *(_DWORD *)(v13 + 12));
      }
    }

    v15 = (void *)v13;
    v13 = 1;
    CRYPTO_free(v15);
  }

  else if ( OPENSSL_LH_error(names_lh) )
  {
    CRYPTO_free(v10);
  }
  else
  {
    v13 = 1;
  }

  CRYPTO_THREAD_unlock(obj_lock);
  return v13;
}
