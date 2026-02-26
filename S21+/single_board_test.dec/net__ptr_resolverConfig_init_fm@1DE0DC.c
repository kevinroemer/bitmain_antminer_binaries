// net.(*resolverConfig).init-fm
void __gostk net__ptr_resolverConfig_init_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_resolverConfig ***v3; // r1
  net_resolverConfig *conf; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_resolverConfig ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &conf;
    }
  }

  net__ptr_resolverConfig_init(*(net_resolverConfig **)(v0 + 4));
}
