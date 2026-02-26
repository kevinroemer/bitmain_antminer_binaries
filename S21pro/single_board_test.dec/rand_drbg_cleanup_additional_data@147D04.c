// attributes: thunk
void *__fastcall rand_drbg_cleanup_additional_data(_DWORD *a1, void *a2)
{
  return rand_pool_reattach(a1, a2);
}
