// crypto/x509.SystemRootsError.Error
string __gostk crypto_x509_SystemRootsError_Error(crypto_x509_SystemRootsError_0 se)
{
  int v1; // r10
  int v2; // r1
  string a2; // r0
  string a0; // [sp+8h] [bp-20h]
  string a0a; // [sp+8h] [bp-20h]
  string result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( se.Err.tab )
  {
    ((void (*)(void))se.Err.tab->Fun[0])();
    a2 = a0;
    a0a.str = (uint8 *)"x509: failed to load system roots and no roots provided";
    a0a.len = 55;
    return runtime_concatstring3(nullptr, a0a, (string)(*(unsigned int *)asc_1F1A6C | 0x200000000LL), a2);
  }
  else
  {
    result.str = (uint8 *)"x509: failed to load system roots and no roots provided";
    result.len = 55;
  }

  return result;
}
