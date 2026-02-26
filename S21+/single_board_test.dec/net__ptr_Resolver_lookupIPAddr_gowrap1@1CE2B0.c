// net.(*Resolver).lookupIPAddr.gowrap1
void __gostk net__ptr_Resolver_lookupIPAddr_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  int v4; // r1
  void (*v5)(void); // r2
  _DWORD v6[2]; // [sp+4h] [bp-8h] BYREF
  char v7; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v7 == *v3 )
    {
      *v3 = (char *)v6;
    }
  }

  v4 = *(_DWORD *)(v0 + 12);
  v5 = **(void (***)(void))(v0 + 4);
  v6[0] = *(_DWORD *)(v0 + 8);
  v6[1] = v4;
  v5();
}
