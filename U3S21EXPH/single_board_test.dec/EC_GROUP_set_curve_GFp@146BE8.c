int __fastcall EC_GROUP_set_curve_GFp(int a1)
{
  int (__fastcall *v1)(int); // r4

  v1 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 24);
  if ( v1 )
  {
    return v1(a1);
  }

  ERR_put_error(16, 109, 66, "ec_lib.c", 424);
  return 0;
}
