int __fastcall ECDSA_do_verify(int a1, int a2, int a3, int a4)
{
  if ( *(_DWORD *)(*(_DWORD *)a4 + 56) )
  {
    return (*(int (**)(void))(*(_DWORD *)a4 + 56))();
  }

  ERR_put_error(16, 252, 152, "crypto/ec/ecdsa_vrf.c", 25);
  return -1;
}
