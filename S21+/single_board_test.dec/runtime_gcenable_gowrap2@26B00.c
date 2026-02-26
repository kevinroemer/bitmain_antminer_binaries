// runtime.gcenable.gowrap2
void __gostk __noreturn runtime_gcenable_gowrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  chan_int_0 **v3; // r1
  chan_int_0 c; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(chan_int_0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  runtime_bgscavenge(*(chan_int_0 *)(v0 + 4));
}
