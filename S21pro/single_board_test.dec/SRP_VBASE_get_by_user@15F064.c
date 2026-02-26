const char **__fastcall SRP_VBASE_get_by_user(_DWORD *a1, const char *a2, int a3)
{
  int v5; // r4
  const char **v6; // r6
  bool v7; // cc
  int v8; // r1

  if ( a1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = v5 < OPENSSL_sk_num(*a1, a2, a3);
      v8 = v5++;
      if ( !v7 )
      {
        break;
      }

      v6 = (const char **)OPENSSL_sk_value(*a1, v8);
      if ( !strcmp(*v6, a2) )
      {
        return v6;
      }
    }
  }

  return nullptr;
}
