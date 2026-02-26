int __fastcall OBJ_NAME_remove(int a1, int a2)
{
  int result; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r4
  void *v8; // r0
  int v9; // r0
  _DWORD v10[4]; // [sp+0h] [bp-10h] BYREF

  result = OBJ_NAME_init();
  if ( result )
  {
    CRYPTO_THREAD_write_lock(obj_lock);
    v10[0] = a2 & 0xFFFF7FFF;
    v10[2] = a1;
    v7 = OPENSSL_LH_delete((int *)names_lh, (int)v10);
    if ( v7 )
    {
      if ( name_funcs_stack )
      {
        if ( OPENSSL_sk_num(name_funcs_stack, v5, v6) > *(_DWORD *)v7 )
        {
          v9 = OPENSSL_sk_value(name_funcs_stack, *(_DWORD *)v7);
          (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(v9 + 8))(
            *(_DWORD *)(v7 + 8),
            *(_DWORD *)v7,
            *(_DWORD *)(v7 + 12));
        }
      }

      v8 = (void *)v7;
      v7 = 1;
      CRYPTO_free(v8);
    }

    CRYPTO_THREAD_unlock(obj_lock);
    return v7;
  }

  return result;
}
