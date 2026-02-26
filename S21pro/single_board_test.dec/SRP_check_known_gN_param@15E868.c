char *__fastcall SRP_check_known_gN_param(int *a1, int *a2)
{
  bool v2; // zf
  int v3; // r4
  char **i; // r5

  v2 = a2 == nullptr;
  if ( a2 )
  {
    v2 = a1 == nullptr;
  }

  v3 = v2;
  if ( v2 )
  {
    return nullptr;
  }

  for ( i = &knowngN; BN_cmp((int *)i[1], a1) || BN_cmp((int *)i[2], a2); i += 3 )
  {
    if ( ++v3 == 7 )
    {
      return nullptr;
    }
  }

  return (&knowngN)[3 * v3];
}
