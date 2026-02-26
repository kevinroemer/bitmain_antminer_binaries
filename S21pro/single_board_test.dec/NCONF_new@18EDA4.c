int __fastcall NCONF_new(int a1)
{
  int v1; // r4

  if ( !a1 )
  {
    a1 = NCONF_default();
  }

  v1 = (*(int (**)(void))(a1 + 4))();
  if ( !v1 )
  {
    ERR_put_error(14, 111, 65, (int)"crypto/conf/conf_lib.c", 186);
  }

  return v1;
}
