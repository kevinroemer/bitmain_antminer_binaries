// net.(*DNSError).Error
string __gostk net__ptr_DNSError_Error(net_DNSError_0 *e)
{
  int v1; // r10
  int v2; // r1
  net_DNSError_0 *v3; // r0
  string v4; // r2
  string a0; // [sp+8h] [bp-20h]
  string a2; // [sp+18h] [bp-10h]
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e )
  {
    a0.str = (uint8 *)"lookup ";
    a0.len = 7;
    a2 = runtime_concatstring2(nullptr, a0, e->Name);
    v3 = e;
    v4 = a2;
    if ( e->Server.len )
    {
      v4 = runtime_concatstring3(nullptr, a2, (string)(*(unsigned int *)"s\x8B0" | 0x400000000LL), e->Server);
      v3 = e;
    }

    return runtime_concatstring3(nullptr, v4, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), v3->Err);
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
