// runtime.throw.func1
void __gostk runtime_throw_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string v3; // [sp+4h] [bp-10h]
  unsigned int v4; // [sp+Ch] [bp-8h]
  uint8 *s_str; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  s_str = *(uint8 **)(v0 + 4);
  v4 = *(_DWORD *)(v0 + 8);
  runtime_printlock();
  v3.str = (uint8 *)"fatal error: ";
  v3.len = 13;
  runtime_printstring(v3);
  runtime_printunlock();
  runtime_printindented((string)__PAIR64__(v4, (unsigned int)s_str));
  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
}
