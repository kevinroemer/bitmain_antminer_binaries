// type:.eq.vendor/golang.org/x/sys/cpu.option
bool __gostk type__eq_vendor_golang_org_x_sys_cpu_option(
        vendor_golang_org_x_sys_cpu_option *p,
        vendor_golang_org_x_sys_cpu_option *q)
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
    || !(q->Enable ^ p->Enable ^ 1)
    || !(p->Required ^ q->Required ^ 1) )
  {
    return 0;
  }

  Name = p->Name;
  len = p->Name.len;
  runtime_memequal();
  return v6;
}
