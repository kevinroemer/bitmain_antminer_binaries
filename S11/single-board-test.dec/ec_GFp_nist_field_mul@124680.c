int __fastcall ec_GFp_nist_field_mul(int a1, void **a2, int a3, int a4, int *a5)
{
  bool v5; // zf
  bool v8; // zf
  void **v9; // r7
  int v10; // r4
  int *v12; // r0
  int v13; // [sp+8h] [bp-Ch]
  int v14; // [sp+Ch] [bp-8h]

  v5 = a1 == 0;
  if ( a1 )
  {
    v5 = a2 == nullptr;
  }

  if ( v5 )
  {
    goto LABEL_x69E;
  }

  v8 = a3 == 0;
  if ( a3 )
  {
    v8 = a4 == 0;
  }

  v9 = (void **)v8;
  if ( v8 )
  {
LABEL_x69E:
    ERR_put_error(16, 200, 67, (int)"ecp_nist.c", 177);
    return 0;
  }

  if ( !a5 )
  {
    v14 = a3;
    v13 = a4;
    v12 = BN_CTX_new();
    a3 = v14;
    a5 = v12;
    a4 = v13;
    if ( v12 )
    {
      v9 = (void **)v12;
      goto LABEL_x6BA;
    }

    return 0;
  }

LABEL_x6BA:
  v10 = BN_mul(a2, a3, a4, a5);
  if ( v10 )
  {
    v10 = (*(int (__fastcall **)(void **, void **, int, int *))(a1 + 168))(a2, a2, a1 + 72, a5) != 0;
  }

  if ( v9 )
  {
    BN_CTX_free(v9);
  }

  return v10;
}
