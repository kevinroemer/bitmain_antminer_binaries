int __fastcall EC_POINT_add(int *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r4
  int (__fastcall *v5)(int *); // r5

  v4 = *a1;
  v5 = *(int (__fastcall **)(int *))(*a1 + 88);
  if ( v5 )
  {
    if ( v4 == *a2 && v4 == *a3 && v4 == *a4 )
    {
      return v5(a1);
    }
    else
    {
      ERR_put_error(16, 112, 101, "ec_lib.c", 926);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 112, 66, "ec_lib.c", 921);
    return 0;
  }
}
