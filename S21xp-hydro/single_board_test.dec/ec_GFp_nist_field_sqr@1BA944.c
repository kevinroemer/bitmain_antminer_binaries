bool __fastcall ec_GFp_nist_field_sqr(int a1, void **a2, unsigned int **a3, int *a4)
{
  bool v4; // zf
  int *v7; // r6
  void **v8; // r7
  _BOOL4 v9; // r4
  int *v11; // r0
  unsigned int **v12; // [sp+Ch] [bp-8h]

  v4 = a1 == 0;
  if ( a1 )
  {
    v4 = a2 == nullptr;
  }

  v7 = a4;
  if ( v4 || (v8 = nullptr, !a3) )
  {
    ERR_put_error(16, 201, 134, (int)"ecp_nist.c", 203);
    return 0;
  }

  if ( !a4 )
  {
    v12 = a3;
    v11 = BN_CTX_new();
    a3 = v12;
    v7 = v11;
    if ( v11 )
    {
      v8 = (void **)v11;
      goto LABEL_x962;
    }

    return 0;
  }

LABEL_x962:
  if ( BN_sqr(a2, a3, v7) )
  {
    v9 = (*(int (__fastcall **)(void **, void **, int, int *))(a1 + 168))(a2, a2, a1 + 72, v7) != 0;
  }
  else
  {
    v9 = 0;
  }

  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v9;
}
