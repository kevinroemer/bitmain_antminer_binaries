int __fastcall cmd_PrivateKey(_DWORD *a1, int a2)
{
  int v3; // r0
  int v5; // r0

  if ( (*a1 & 0x20) == 0 )
  {
    return -2;
  }

  v3 = a1[3];
  if ( v3 )
  {
    v5 = SSL_CTX_use_PrivateKey_file(v3, a2, 1);
  }
  else
  {
    v5 = 1;
  }

  if ( a1[4] )
  {
    v5 = SSL_use_PrivateKey_file(a1[4], a2, 1);
  }

  return v5 > 0;
}
