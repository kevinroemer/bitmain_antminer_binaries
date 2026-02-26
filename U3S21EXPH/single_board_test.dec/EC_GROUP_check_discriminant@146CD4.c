int __fastcall EC_GROUP_check_discriminant(int a1)
{
  int (*v1)(void); // r4

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 36);
  if ( v1 )
  {
    return v1();
  }

  ERR_put_error(16, 171, 66, "ec_lib.c", 477);
  return 0;
}
