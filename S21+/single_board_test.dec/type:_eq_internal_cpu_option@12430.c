// type:.eq.internal/cpu.option
bool __gostk type__eq_internal_cpu_option(internal_cpu_option *p, internal_cpu_option *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string Name; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Name.len != q->Name.len
    || q->Feature != p->Feature
    || !(q->Specified ^ p->Specified ^ 1)
    || !(p->Enable ^ q->Enable ^ 1) )
  {
    return 0;
  }

  Name = p->Name;
  len = p->Name.len;
  runtime_memequal();
  return v6;
}
