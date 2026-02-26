int __fastcall ECDSA_sign_setup(int a1)
{
  if ( *(_DWORD *)(*(_DWORD *)a1 + 44) )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 44))(a1);
  }

  ERR_put_error(16, 248, 152, "crypto/ec/ecdsa_sign.c", 50);
  return 0;
}
