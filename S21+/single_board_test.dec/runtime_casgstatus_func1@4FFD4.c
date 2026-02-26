// runtime.casgstatus.func1
void __gostk __noreturn runtime_casgstatus_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  string sb; // [sp+4h] [bp-10h]
  uint32 oldval; // [sp+Ch] [bp-8h]
  uint32 newval; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  newval = *(_DWORD *)(v0 + 8);
  oldval = *(_DWORD *)(v0 + 4);
  runtime_printlock();
  s.str = (uint8 *)"runtime: casgstatus: oldval=";
  s.len = 28;
  runtime_printstring(s);
  runtime_printhex(oldval);
  sa.str = (uint8 *)" newval=";
  sa.len = 8;
  runtime_printstring(sa);
  runtime_printhex(newval);
  runtime_printnl();
  runtime_printunlock();
  sb.str = (uint8 *)"casgstatus: bad incoming values";
  sb.len = 31;
  runtime_throw(sb);
}
