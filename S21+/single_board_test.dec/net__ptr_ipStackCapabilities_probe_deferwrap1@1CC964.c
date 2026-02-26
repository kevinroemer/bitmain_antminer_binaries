// net.(*ipStackCapabilities).probe.deferwrap1
void __gostk net__ptr_ipStackCapabilities_probe_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  void (*v4)(void); // r1
  int v5; // [sp+4h] [bp-Ch] BYREF
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = (char *)&v5;
    }
  }

  v4 = **(void (***)(void))(v0 + 4);
  v5 = *(_DWORD *)(v0 + 8);
  v4();
}
