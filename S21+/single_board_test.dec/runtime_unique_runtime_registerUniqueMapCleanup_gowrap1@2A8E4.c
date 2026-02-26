// runtime.unique_runtime_registerUniqueMapCleanup.gowrap1
void __gostk __noreturn runtime_unique_runtime_registerUniqueMapCleanup_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 ***v3; // r1
  runtime_hchan_0 *c; // [sp+4h] [bp-Ch] BYREF
  void (**i)(void); // [sp+Ch] [bp-4h]
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_hchan_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  for ( i = *(void (***)(void))(v0 + 8); ; (*i)() )
  {
    runtime_chanrecv1((runtime_hchan_0 *)runtime_uniqueMapCleanup, nullptr);
  }
}
