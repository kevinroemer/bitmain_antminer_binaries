int __fastcall OBJ_NAME_cleanup(int a1)
{
  int result; // r0
  int down_load; // r6

  result = names_lh;
  if ( names_lh )
  {
    free_type = a1;
    down_load = OPENSSL_LH_get_down_load(names_lh);
    OPENSSL_LH_set_down_load(names_lh, 0);
    OPENSSL_LH_doall(names_lh, (int (__fastcall *)(_DWORD))names_lh_free_doall);
    if ( a1 < 0 )
    {
      OPENSSL_LH_free((int *)names_lh);
      OPENSSL_sk_pop_free(name_funcs_stack, name_funcs_free);
      result = CRYPTO_THREAD_lock_free(obj_lock);
      names_lh = 0;
      name_funcs_stack = 0;
      obj_lock = 0;
    }
    else
    {
      return OPENSSL_LH_set_down_load(names_lh, down_load);
    }
  }

  return result;
}
