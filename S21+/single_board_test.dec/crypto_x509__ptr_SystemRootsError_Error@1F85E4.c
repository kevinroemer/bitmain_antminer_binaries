// crypto/x509.(*SystemRootsError).Error
string __gostk crypto_x509__ptr_SystemRootsError_Error(crypto_x509_SystemRootsError_0 *se)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  string v4; // r0
  void (*v5)(void); // r1
  string a2; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-24h] BYREF
  string a0; // [sp+8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &se == (crypto_x509_SystemRootsError_0 **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !se )
  {
    runtime_panicwrap();
  }

  if ( se->Err.tab )
  {
    v5 = (void (*)(void))se->Err.tab->Fun[0];
    buf = (runtime_tmpBuf *)se->Err.data;
    v5();
    a2 = a0;
    a0.str = (uint8 *)"x509: failed to load system roots and no roots provided";
    a0.len = 55;
    return runtime_concatstring3(nullptr, a0, (string)(*(unsigned int *)asc_1F86BC | 0x200000000LL), a2);
  }
  else
  {
    v4.len = 55;
    v4.str = (uint8 *)"x509: failed to load system roots and no roots provided";
  }

  return v4;
}
