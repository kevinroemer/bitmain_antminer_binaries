int o_names_init_ossl_()
{
  int v0; // r0
  int v1; // r5
  int result; // r0
  int v3; // r3

  v0 = CRYPTO_mem_ctrl();
  names_lh = 0;
  obj_lock = CRYPTO_THREAD_lock_new(v0);
  if ( obj_lock )
  {
    v1 = OPENSSL_LH_new(
           (unsigned __int8 *(__fastcall *)(unsigned __int8 *))obj_name_hash,
           (int (**)(const char *, const char *))obj_name_cmp);
    names_lh = v1;
  }
  else
  {
    v1 = names_lh;
  }

  if ( !v1 )
  {
    CRYPTO_THREAD_lock_free(obj_lock);
    obj_lock = 0;
  }

  result = CRYPTO_mem_ctrl();
  v3 = names_lh;
  if ( names_lh )
  {
    v3 = obj_lock != 0;
  }

  o_names_init_ossl_ret_ = v3;
  return result;
}
