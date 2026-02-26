int __fastcall mutex_init_constprop_66(pthread_mutex_t *a1, const char *a2, int a3)
{
  int result; // r0

  result = pthread_mutex_init(a1, nullptr);
  if ( result )
  {
    mutex_init_part_42_constprop_67(a2, a3);
  }

  return result;
}
