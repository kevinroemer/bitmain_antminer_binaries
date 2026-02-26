int __fastcall EC_GROUP_get_degree(int a1)
{
  int (*v1)(void); // r4

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 32);
  if ( v1 )
  {
    return v1();
  }

  ERR_put_error(16, 173, 66, "ec_lib.c", 467);
  return 0;
}
