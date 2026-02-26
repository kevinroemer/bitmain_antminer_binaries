const char *__fastcall SRP_create_verifier(const char *a1, const char *a2, char **a3, char **a4, char *a5, char *a6)
{
  bool v6; // zf
  bool v7; // zf
  int v10; // r9
  int v13; // r1
  char *v14; // r8
  int v15; // r1
  _DWORD *v16; // r0
  const char *v17; // r10
  int v18; // r1
  int *v19; // r0
  int v20; // r0
  int v21; // r9
  int v22; // r0
  char *v23; // r6
  int v24; // r0
  int v25; // r2
  int v26; // r0
  char **default_gN; // r0
  char *v29; // r0
  char *v30; // r7
  char *v31; // [sp+8h] [bp-13A4h]
  int v32; // [sp+Ch] [bp-13A0h]
  int *v33; // [sp+18h] [bp-1394h] BYREF
  int *v34; // [sp+1Ch] [bp-1390h] BYREF
  char v35[8]; // [sp+20h] [bp-138Ch] BYREF
  char var9C8[2524]; // [sp+9E4h] [bp-9C8h] BYREF

  v6 = a2 == nullptr;
  if ( a2 )
  {
    v6 = a1 == nullptr;
  }

  v33 = nullptr;
  v34 = nullptr;
  if ( v6 )
  {
    goto LABEL_x3728;
  }

  v7 = a4 == nullptr;
  if ( a4 )
  {
    v7 = a3 == nullptr;
  }

  v10 = v7;
  if ( v7 )
  {
    goto LABEL_x3728;
  }

  if ( !a5 )
  {
    default_gN = SRP_get_default_gN(a6);
    if ( default_gN )
    {
      v14 = default_gN[2];
      v10 = (int)default_gN[1];
      v17 = *default_gN;
      v32 = 0;
      v31 = nullptr;
      goto LABEL_x3634;
    }

LABEL_x3728:
    v10 = 0;
    v32 = 0;
    v23 = nullptr;
    v17 = nullptr;
    v26 = 0;
    goto LABEL_x36F2;
  }

  v13 = t_fromb64_constprop_5(v35, a5);
  if ( v13 <= 0 )
  {
    goto LABEL_x3728;
  }

  v14 = (char *)BN_bin2bn(v35, v13, (_DWORD *)v10);
  if ( !v14 )
  {
    goto LABEL_x3728;
  }

  v15 = t_fromb64_constprop_5(v35, a6);
  if ( v15 <= 0 )
  {
    v23 = (char *)v10;
    v32 = v10;
    v17 = (const char *)v10;
    v26 = (int)v14;
    goto LABEL_x36F2;
  }

  v16 = BN_bin2bn(v35, v15, (_DWORD *)v10);
  v10 = (int)v16;
  if ( !v16 )
  {
    v17 = nullptr;
    v32 = 0;
    v23 = nullptr;
    v26 = (int)v14;
    goto LABEL_x36F2;
  }

  v32 = (int)v16;
  v31 = v14;
  v17 = "*";

LABEL_x3634:
  if ( *a3 )
  {
    v18 = t_fromb64_constprop_5(var9C8, *a3);
    if ( v18 <= 0 )
    {
      goto LABEL_x3794;
    }

    v19 = BN_bin2bn(var9C8, v18, nullptr);
    v33 = v19;
  }
  else
  {
    if ( RAND_bytes((int)var9C8, 20) <= 0 )
    {
      v10 = 0;
      v23 = nullptr;
      v17 = nullptr;
      v26 = (int)v31;
      goto LABEL_x36F2;
    }

    v19 = BN_bin2bn(var9C8, 20, nullptr);
    v33 = v19;
  }

  if ( !v19 || (v19 = (int *)SRP_create_verifier_BN(a1, a2, &v33, &v34, (int)v14, v10)) == nullptr )
  {
    v10 = (int)v19;
    v23 = (char *)v19;
    v17 = (const char *)v19;
    v26 = (int)v31;
    goto LABEL_x36F2;
  }

  if ( BN_bn2bin(v34, (int)v35) < 0 )
  {
LABEL_x3794:
    v10 = 0;
    v26 = (int)v31;
    v23 = nullptr;
    v17 = nullptr;
    goto LABEL_x36F2;
  }

  v20 = BN_num_bits(v34);
  v21 = v20 + 14;
  v22 = v20 + 7;
  if ( v22 >= 0 )
  {
    v21 = v22;
  }

  v10 = 2 * (v21 >> 3);
  v23 = (char *)CRYPTO_malloc((void *)v10);
  if ( v23 )
  {
    v24 = BN_num_bits(v34);
    v25 = v24 + 14;
    if ( v24 + 7 >= 0 )
    {
      v25 = v24 + 7;
    }

    if ( t_tob64(v23, v35, v25 >> 3) )
    {
      if ( !*a3 )
      {
        v29 = (char *)CRYPTO_malloc((void *)40);
        v30 = v29;
        if ( !v29 )
        {
          v17 = nullptr;
          v26 = (int)v31;
          goto LABEL_x36F2;
        }

        if ( !t_tob64(v29, var9C8, 20) )
        {
          v17 = nullptr;
          CRYPTO_free(v30);
          v26 = (int)v31;
          goto LABEL_x36F2;
        }

        *a3 = v30;
      }

      v26 = (int)v31;
      *a4 = v23;
      v23 = nullptr;
    }
    else
    {
      v17 = nullptr;
      v26 = (int)v31;
    }
  }
  else
  {
    v17 = nullptr;
    v26 = (int)v31;
  }

LABEL_x36F2:
  BN_free(v26);
  BN_free(v32);
  CRYPTO_clear_free(v23, v10, (size_t)"crypto/srp/srp_vfy.c");
  BN_clear_free(v33);
  BN_clear_free(v34);
  return v17;
}
