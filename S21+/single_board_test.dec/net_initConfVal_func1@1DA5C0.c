// net.initConfVal.func1
void __gostk net_initConfVal_func1()
{
  int v0; // r10
  int v1; // r1
  string sa; // [sp+4h] [bp-Ch]
  string sb; // [sp+4h] [bp-Ch]
  string s; // [sp+4h] [bp-Ch]
  bool netGo; // [sp+Eh] [bp-2h]
  bool v; // [sp+Fh] [bp-1h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( net_confVal->dnsDebugLevel > 1 )
  {
    v = net_confVal->netCgo;
    netGo = net_confVal->netGo;
    runtime_printlock();
    sa.str = (uint8 *)"go package net: confVal.netCgo = ";
    sa.len = 33;
    runtime_printstring(sa);
    runtime_printbool(v);
    sb.str = (uint8 *)"  netGo = ";
    sb.len = 10;
    runtime_printstring(sb);
    runtime_printbool(netGo);
    runtime_printnl();
    runtime_printunlock();
  }

  if ( net_confVal->netGo )
  {
    runtime_printlock();
    s.str = (uint8 *)"go package net: GODEBUG setting forcing use of Go's resolver\n";
    s.len = 61;
  }
  else
  {
    runtime_printlock();
    s.str = (uint8 *)"go package net: cgo resolver not supported; using Go's DNS resolver\n";
    s.len = 68;
  }

  runtime_printstring(s);
  runtime_printunlock();
}
