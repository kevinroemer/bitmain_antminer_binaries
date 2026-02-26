int __fastcall EC_GROUP_check_discriminant(int a1)
{
  if ( *(_DWORD *)(*(_DWORD *)a1 + 40) )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 40))(a1);
  }

  ERR_put_error(16, 171, 66, "crypto/ec/ec_lib.c", 569);
  return 0;
}
