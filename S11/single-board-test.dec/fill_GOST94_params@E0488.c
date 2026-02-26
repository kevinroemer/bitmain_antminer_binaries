int __fastcall fill_GOST94_params(int *a1, int a2)
{
  int *v3; // r3
  int v4; // r2
  int *v5; // r4
  void **v7; // r0
  void **v8; // r0
  void **v9; // r0
  _BYTE *v10; // r1

  if ( !R3410_paramset )
  {
LABEL_x4A8:
    ERR_GOST_error(102, 130, "gost_sign.c", 265);
    return 0;
  }

  if ( R3410_paramset != a2 )
  {
    v3 = (int *)&unk_19E710;
    while ( 1 )
    {
      v4 = *v3;
      v5 = v3;
      v3 += 4;
      if ( !v4 )
      {
        goto LABEL_x4A8;
      }

      if ( v4 == a2 )
      {
        goto LABEL_x4BC;
      }
    }
  }

  v5 = &R3410_paramset;

LABEL_x4BC:
  v7 = (void **)a1[3];
  if ( v7 )
  {
    BN_free(v7);
  }

  a1[3] = 0;
  BN_dec2bn(a1 + 3, (_BYTE *)v5[2]);
  v8 = (void **)a1[4];
  if ( v8 )
  {
    BN_free(v8);
  }

  a1[4] = 0;
  BN_dec2bn(a1 + 4, (_BYTE *)v5[3]);
  v9 = (void **)a1[5];
  if ( v9 )
  {
    BN_free(v9);
  }

  v10 = (_BYTE *)v5[1];
  a1[5] = 0;
  BN_dec2bn(a1 + 5, v10);
  return 1;
}
