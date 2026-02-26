int __fastcall ECDSA_verify(int a1, int a2, int a3, int a4, int a5, int a6)
{
  if ( *(_DWORD *)(*(_DWORD *)a6 + 52) )
  {
    return (*(int (**)(void))(*(_DWORD *)a6 + 52))();
  }

  ERR_put_error(16, 253, 152, "crypto/ec/ecdsa_vrf.c", 41);
  return -1;
}
