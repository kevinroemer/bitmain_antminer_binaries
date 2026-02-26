// net.(*sysDialer).dialParallel.gowrap2
void __gostk net__ptr_sysDialer_dialParallel_gowrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  int v4; // r1
  void (*v5)(void); // r2
  _DWORD v6[2]; // [sp+4h] [bp-Ch] BYREF
  char v7; // [sp+Ch] [bp-4h]
  char v8; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v8 == *v3 )
    {
      *v3 = (char *)v6;
    }
  }

  v4 = *(_DWORD *)(v0 + 12);
  v5 = **(void (***)(void))(v0 + 4);
  v6[0] = *(_DWORD *)(v0 + 8);
  v6[1] = v4;
  v7 = 1;
  v5();
}
