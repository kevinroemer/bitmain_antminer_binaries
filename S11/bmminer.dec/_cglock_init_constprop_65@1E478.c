int __fastcall cglock_init_constprop_65(int a1, const char *a2, int a3)
{
  int result; // r0

  if ( pthread_mutex_init((pthread_mutex_t *)a1, nullptr) )
  {
    mutex_init_part_42_constprop_67(a2, a3);
  }

  result = pthread_rwlock_init((pthread_rwlock_t *)(a1 + 24), nullptr);
  if ( result )
  {
    rwlock_init_part_43_constprop_69(a2, a3);
  }

  return result;
}
