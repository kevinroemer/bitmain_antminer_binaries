int __fastcall RSA_setup_blinding(_DWORD *a1, int *a2)
{
  int *v3; // r5
  void **v4; // r0
  void **v5; // r6
  _DWORD *v6; // r3
  _DWORD *v7; // r2
  int param; // r8
  _BYTE *v9; // r0
  int *v11; // r3
  int v12; // r7
  int v13; // r0
  unsigned int v14; // lr
  int v15; // r1
  int v16; // r3
  int v17; // r10
  int v18; // r8
  int v19; // r9
  bool v20; // zf
  _DWORD *v21; // r7
  _DWORD *v22; // r11
  _UNKNOWN **v23; // r0
  _UNKNOWN **v24; // r0
  int v25; // r8
  _DWORD *v27; // [sp+14h] [bp-20h]
  _DWORD v28[4]; // [sp+1Ch] [bp-18h] BYREF
  int v29; // [sp+2Ch] [bp-8h]

  v3 = a2;
  if ( !a2 )
  {
    v3 = BN_CTX_new();
    if ( !v3 )
    {
      return 0;
    }
  }

  BN_CTX_start((int)v3);
  v4 = (void **)BN_CTX_get(v3);
  v5 = v4;
  if ( v4 )
  {
    v5 = (void **)a1[5];
    if ( v5 )
    {
LABEL_x5A2:
      if ( !RAND_status(v4) )
      {
        v6 = (_DWORD *)a1[6];
        if ( v6 )
        {
          if ( *v6 )
          {
            RAND_add(*v6, 4 * v6[2]);
          }
        }
      }

      if ( (a1[15] & 0x100) != 0 )
      {
        v7 = (_DWORD *)a1[4];
      }
      else
      {
        v11 = (int *)a1[4];
        v7 = v28;
        v12 = *v11;
        v13 = v11[1];
        v14 = v11[4] & 0xFFFFFFFE;
        v15 = v11[2];
        v16 = v11[3];
        v28[0] = v12;
        v28[2] = v15;
        v28[3] = v16;
        v29 = v29 & 1 | v14 | 6;
        v28[1] = v13;
      }

      param = BN_BLINDING_create_param(0, v5, v7, v3, *(_DWORD *)(a1[2] + 24), a1[16]);
      if ( param )
      {
        v9 = (_BYTE *)BN_BLINDING_thread_id();
        CRYPTO_THREADID_current(v9);
      }
      else
      {
        ERR_put_error(4, 136, 3, "rsa_crpt.c", 235);
      }

      goto LABEL_x5EA;
    }

    v17 = a1[6];
    v18 = a1[7];
    v19 = a1[8];
    v20 = v17 == 0;
    if ( v17 )
    {
      v20 = v18 == 0;
    }

    if ( !v20 && v19 )
    {
      BN_CTX_start((int)v3);
      v27 = BN_CTX_get(v3);
      v21 = BN_CTX_get(v3);
      v22 = BN_CTX_get(v3);
      if ( v22
        && (v23 = BN_value_one(), BN_sub(v21, v18, v23))
        && (v24 = BN_value_one(), BN_sub(v22, v19, v24))
        && BN_mul(v27, v21, v22, v3) )
      {
        v25 = BN_mod_inverse(0, v17, v27, v3);
        v4 = (void **)BN_CTX_end(v3);
        if ( v25 )
        {
          v5 = (void **)v25;
          goto LABEL_x5A2;
        }
      }
      else
      {
        BN_CTX_end(v3);
      }
    }

    ERR_put_error(4, 136, 140, "rsa_crpt.c", 211);
    param = 0;
  }
  else
  {
    ERR_put_error(4, 136, 65, "rsa_crpt.c", 204);
    param = 0;
  }

LABEL_x5EA:
  BN_CTX_end(v3);
  if ( !a2 )
  {
    BN_CTX_free((void **)v3);
  }

  if ( !a1[5] )
  {
    BN_free(v5);
  }

  return param;
}
