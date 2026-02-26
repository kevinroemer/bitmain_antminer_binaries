int __fastcall SRP_create_verifier_BN(const char *a1, const char *a2, _DWORD **a3, int **a4, int a5, int a6)
{
  int v10; // r0
  bool v11; // zf
  int v12; // r6
  bool v13; // zf
  _DWORD *v14; // r4
  int *v15; // r7
  int v16; // r8
  bool v18; // zf
  int v19; // r3
  int v20; // r0
  int *v21; // r10
  _BYTE v22[2500]; // [sp+Ch] [bp-9C4h] BYREF

  v10 = BN_CTX_new(a1);
  v11 = a2 == nullptr;
  if ( a2 )
  {
    v11 = a1 == nullptr;
  }

  v12 = v10;
  if ( v11 )
  {
    goto LABEL_x282;
  }

  v13 = a4 == nullptr;
  if ( a4 )
  {
    v13 = a3 == nullptr;
  }

  if ( v13 )
  {
LABEL_x282:
    if ( !a3 )
    {
      v15 = nullptr;
      v16 = 0;
      goto LABEL_x298;
    }
  }
  else
  {
    v18 = a6 == 0;
    if ( a6 )
    {
      v18 = a5 == 0;
    }

    v19 = v18;
    if ( !v10 )
    {
      v19 |= 1u;
    }

    if ( !v19 )
    {
      v14 = *a3;
      if ( *a3 || RAND_bytes((int)v22, 20) > 0 && (v14 = BN_bin2bn(v22, 20, nullptr)) != nullptr )
      {
        v15 = SRP_Calc_x(v14, a1, a2);
        v16 = (int)v15;
        if ( v15 )
        {
          v20 = BN_new();
          v21 = (int *)v20;
          v16 = v20;
          if ( v20 )
          {
            v16 = BN_mod_exp(v20, a6, v15, a5, v12);
            if ( v16 )
            {
              *a3 = v14;
              v16 = 1;
              *a4 = v21;
            }
            else
            {
              BN_clear_free(v21);
            }
          }
        }

        goto LABEL_x28C;
      }
    }
  }

  v14 = nullptr;
  v15 = nullptr;
  v16 = 0;

LABEL_x28C:
  if ( *a3 != v14 )
  {
    BN_clear_free(v14);
  }

LABEL_x298:
  BN_clear_free(v15);
  BN_CTX_free(v12);
  return v16;
}
