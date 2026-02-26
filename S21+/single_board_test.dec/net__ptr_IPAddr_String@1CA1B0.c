// net.(*IPAddr).String
string __gostk net__ptr_IPAddr_String(net_IPAddr *a)
{
  int v1; // r10
  int v2; // r1
  net_IPAddr *v3; // r0
  __int32 len; // r1
  uint8 *str; // r2
  string a1; // [sp+10h] [bp-18h]
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = a;
  if ( a )
  {
    if ( a->IP.len )
    {
      a1 = net_IP_String(a->IP);
      len = a1.len;
      str = a1.str;
      v3 = a;
    }
    else
    {
      len = 0;
      str = nullptr;
    }

    if ( v3->Zone.len )
    {
      return runtime_concatstring3(
               nullptr,
               (string)__PAIR64__(len, (unsigned int)str),
               (string)(*(unsigned int *)"\x98" | 0x100000000LL),
               v3->Zone);
    }
    else
    {
      result.str = str;
      result.len = len;
    }
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
