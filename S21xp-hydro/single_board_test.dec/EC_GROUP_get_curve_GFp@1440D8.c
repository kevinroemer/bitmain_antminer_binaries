int __fastcall EC_GROUP_get_curve_GFp(int a1)
{
  int (__fastcall *v1)(int); // r4

  v1 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 28);
  if ( v1 )
  {
    return v1(a1);
  }

  ERR_put_error(16, 130, 66, "ec_lib.c", 434);
  return 0;
}
