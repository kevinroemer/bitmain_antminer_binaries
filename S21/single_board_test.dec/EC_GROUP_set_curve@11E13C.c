int __fastcall EC_GROUP_set_curve(int a1)
{
  if ( *(_DWORD *)(*(_DWORD *)a1 + 24) )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 24))(a1);
  }

  ERR_put_error(16, 292, 66, "crypto/ec/ec_lib.c", 512);
  return 0;
}
