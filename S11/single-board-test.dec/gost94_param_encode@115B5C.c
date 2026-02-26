int __fastcall gost94_param_encode(int a1, void **a2)
{
  unsigned int *v2; // r4
  int v4; // r5
  void *v5; // r0
  char *v6; // r1
  unsigned int v7; // r0
  char **v8; // r0
  void *ptr; // [sp+4h] [bp-4h] BYREF

  v2 = (unsigned int *)&R3410_paramset;
  v4 = EVP_PKEY_get0(a1);
  v5 = BN_new();
  v6 = off_19E70C;
  ptr = v5;
  if ( off_19E70C )
  {
    do
    {
      BN_dec2bn((int *)&ptr, v6);
      if ( !BN_cmp((int *)ptr, *(int **)(v4 + 16)) )
      {
        BN_free((void **)ptr);
        v7 = *v2;
        goto LABEL_xBA4;
      }

      v2 += 4;
      v6 = (char *)v2[3];
      __pld(v2 + 31);
    }
    while ( v6 );

    v5 = ptr;
  }

  BN_free((void **)v5);
  v7 = 0;

LABEL_xBA4:
  v8 = OBJ_nid2obj(v7);
  return i2d_ASN1_OBJECT((int)v8, a2);
}
