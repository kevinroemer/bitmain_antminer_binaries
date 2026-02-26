// net.(*Resolver).goLookupIPCNAMEOrder.func3.gowrap1
void __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func3_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  void (*v4)(void); // r1
  __int16 v5; // [sp+4h] [bp-4h] BYREF
  char v6; // [sp+Ch] [bp+4h] BYREF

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
  v5 = *(_WORD *)(v0 + 8);
  v4();
}
