int __fastcall SRP_create_verifier_BN(const char *a1, const char *a2, int **a3, int *a4, int a5, int a6)
{
  void **v10; // r0
  bool v11; // zf
  void **v12; // r5
  bool v13; // zf
  bool v14; // zf
  int *v15; // r2
  int v16; // r4
  _DWORD *v17; // r0
  int v18; // r6
  unsigned __int8 v20[2500]; // [sp+14h] [bp-9C4h] BYREF

  v10 = (void **)BN_CTX_new();
  v11 = a1 == nullptr;
  if ( a1 )
  {
    v11 = a2 == nullptr;
  }

  v12 = v10;
  if ( v11 )
  {
    goto LABEL_x444;
  }

  v13 = a3 == nullptr;
  if ( a3 )
  {
    v13 = a4 == nullptr;
  }

  if ( v13 )
  {
    goto LABEL_x444;
  }

  v14 = a5 == 0;
  if ( a5 )
  {
    v14 = a6 == 0;
  }

  if ( v14 || !v10 )
  {
    goto LABEL_x444;
  }

  v15 = *a3;
  if ( *a3 )
  {
    goto LABEL_x416;
  }

  if ( RAND_pseudo_bytes((int)v20) < 0 )
  {
LABEL_x444:
    v16 = 0;
    v18 = 0;
    goto LABEL_x448;
  }

  v15 = (int *)BN_bin2bn(v20, 20, 0);
  *a3 = v15;

LABEL_x416:
  v16 = SRP_Calc_x(v15, a1, a2);
  v17 = BN_new();
  v18 = (int)v17;
  *a4 = (int)v17;
  if ( v17 )
  {
    v18 = BN_mod_exp(v17, a6, v16, a5, v12);
    if ( v18 )
    {
      v18 = 1;
    }
    else
    {
      BN_clear_free(*a4);
    }
  }

LABEL_x448:
  BN_clear_free(v16);
  BN_CTX_free(v12);
  return v18;
}
