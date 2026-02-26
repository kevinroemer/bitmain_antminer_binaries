char *__fastcall SRP_create_verifier(
        const char *a1,
        const char *a2,
        const char **a3,
        char **a4,
        const char *a5,
        const char *a6)
{
  bool v8; // zf
  int v11; // r9
  bool v12; // zf
  unsigned int v13; // r0
  unsigned int v14; // r1
  int v15; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // r0
  int v20; // r2
  char **default_gN; // r0
  void **v23; // r10
  char *v24; // r5
  char *v25; // r0
  char *v26; // r6
  char *v27; // r0
  const char *v28; // [sp+Ch] [bp-1398h]
  int *v29; // [sp+10h] [bp-1394h] BYREF
  int *v30; // [sp+14h] [bp-1390h] BYREF
  unsigned __int8 v31[2500]; // [sp+18h] [bp-138Ch] BYREF
  unsigned __int8 var9C8[2532]; // [sp+9DCh] [bp-9C8h] BYREF

  v8 = a1 == nullptr;
  if ( a1 )
  {
    v8 = a2 == nullptr;
  }

  v29 = nullptr;
  v30 = nullptr;
  v11 = v8;
  if ( v8 )
  {
    v11 = 0;
    v23 = nullptr;
    v24 = nullptr;
    goto LABEL_x60E0;
  }

  v12 = a3 == nullptr;
  if ( a3 )
  {
    v12 = a4 == nullptr;
  }

  if ( v12 )
  {
    v23 = (void **)v11;
    v24 = (char *)v11;
    goto LABEL_x60E0;
  }

  if ( a5 )
  {
    v13 = t_fromb64((unsigned int)v31, a5);
    if ( v13 )
    {
      v23 = (void **)BN_bin2bn(v31, v13, 0);
      v14 = t_fromb64((unsigned int)v31, a6);
      if ( v14 )
      {
        v28 = "*";
        v11 = BN_bin2bn(v31, v14, 0);
        goto LABEL_x6054;
      }
    }
    else
    {
      v23 = nullptr;
    }

    v11 = 0;
    v24 = nullptr;
    goto LABEL_x60E2;
  }

  default_gN = SRP_get_default_gN(a6);
  if ( !default_gN )
  {
    return nullptr;
  }

  v11 = (int)default_gN[1];
  v23 = (void **)default_gN[2];
  v28 = *default_gN;

LABEL_x6054:
  if ( *a3 )
  {
    v15 = t_fromb64((unsigned int)var9C8, *a3);
    if ( !v15 )
    {
LABEL_x6106:
      v24 = (char *)v15;
      goto LABEL_x60E0;
    }

    v29 = (int *)BN_bin2bn(var9C8, v15, 0);
  }
  else
  {
    if ( RAND_pseudo_bytes((int)var9C8) < 0 )
    {
      v24 = nullptr;
      goto LABEL_x60E0;
    }

    v29 = (int *)BN_bin2bn(var9C8, 20, 0);
  }

  v15 = SRP_create_verifier_BN(a1, a2, &v29, (int *)&v30, (int)v23, v11);
  if ( !v15 )
  {
    goto LABEL_x6106;
  }

  BN_bn2bin(v30, v31);
  v16 = BN_num_bits(v30);
  v17 = v16 + 14;
  v18 = v16 + 7;
  if ( v18 < 0 )
  {
    v18 = v17;
  }

  v24 = CRYPTO_malloc(2 * (v18 >> 3), (int)"srp_vfy.c", 567);
  if ( v24 )
  {
    v19 = BN_num_bits(v30);
    v20 = v19 + 14;
    if ( v19 + 7 >= 0 )
    {
      v20 = v19 + 7;
    }

    t_tob64(v24, v31, v20 >> 3);
    *a4 = v24;
    if ( *a3 )
    {
      v24 = (char *)v28;
    }
    else
    {
      v25 = CRYPTO_malloc(40, (int)"srp_vfy.c", 575);
      v26 = v25;
      if ( v25 )
      {
        v24 = (char *)v28;
        t_tob64(v25, var9C8, 20);
        *a3 = v26;
      }
      else
      {
        v27 = v24;
        v24 = nullptr;
        CRYPTO_free(v27);
      }
    }
  }

LABEL_x60E0:
  if ( a5 )
  {
LABEL_x60E2:
    BN_free(v23);
    BN_free((void **)v11);
  }

  return v24;
}
