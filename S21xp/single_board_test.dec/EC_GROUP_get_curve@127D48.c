int __fastcall EC_GROUP_get_curve(int a1)
{
  if ( *(_DWORD *)(*(_DWORD *)a1 + 28) )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 28))(a1);
  }

  ERR_put_error(16, 291, 66, "crypto/ec/ec_lib.c", 522);
  return 0;
}
