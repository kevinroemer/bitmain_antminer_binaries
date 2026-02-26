int __fastcall EC_GROUP_get_curve_GF2m(int a1)
{
  int (__fastcall *v1)(int); // r4

  v1 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 28);
  if ( v1 )
  {
    return v1(a1);
  }

  ERR_put_error(16, 172, 66, "ec_lib.c", 457);
  return 0;
}
