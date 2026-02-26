int __fastcall gost94_nid_by_params(int a1)
{
  int *v1; // r4
  void *v3; // r0
  char *v4; // r1
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v1 = &R3410_paramset;
  v3 = BN_new();
  v4 = off_19E70C;
  ptr = v3;
  if ( off_19E70C )
  {
    do
    {
      BN_dec2bn((int *)&ptr, v4);
      if ( !BN_cmp((int *)ptr, *(int **)(a1 + 16)) )
      {
        BN_free((void **)ptr);
        return *v1;
      }

      v1 += 4;
      v4 = (char *)v1[3];
      __pld(v1 + 31);
    }
    while ( v4 );

    v3 = ptr;
  }

  BN_free((void **)v3);
  return 0;
}
