// net.(*resolverConfig).tryUpdate.deferwrap1
void __gostk net__ptr_resolverConfig_tryUpdate_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 ***v3; // r1
  runtime_hchan_0 *c; // [sp+4h] [bp-8h] BYREF
  char v5; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_hchan_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  runtime_chanrecv1(*(runtime_hchan_0 **)(*(_DWORD *)(v0 + 4) + 12), nullptr);
}
