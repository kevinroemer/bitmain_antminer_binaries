int *__fastcall CONF_free_data(int *result)
{
  int *v1; // r4

  if ( result )
  {
    if ( result[2] )
    {
      v1 = result;
      OPENSSL_LH_set_down_load(result[2], 0);
      OPENSSL_LH_doall_arg(v1[2], (int (__fastcall *)(_DWORD, int))value_free_hash, v1[2]);
      OPENSSL_LH_doall(v1[2], (int (__fastcall *)(_DWORD))value_free_stack_doall);
      return OPENSSL_LH_free((int *)v1[2]);
    }
  }

  return result;
}
