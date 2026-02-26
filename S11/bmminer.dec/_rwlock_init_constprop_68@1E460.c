int __fastcall rwlock_init_constprop_68(pthread_rwlock_t *a1, const char *a2, int a3)
{
  int result; // r0

  result = pthread_rwlock_init(a1, nullptr);
  if ( result )
  {
    rwlock_init_part_43_constprop_69(a2, a3);
  }

  return result;
}
