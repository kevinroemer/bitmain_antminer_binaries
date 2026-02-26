int __fastcall RSA_setup_blinding(_DWORD *a1, int *a2)
{
  int *v3; // r5
  void **v4; // r6
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  int param; // r8
  _BYTE *v8; // r0
  int *v10; // r3
  int v11; // r7
  int v12; // r0
  unsigned int v13; // lr
  int v14; // r1
  int v15; // r3
  int v16; // r10
  int v17; // r8
  int v18; // r9
  bool v19; // zf
  _DWORD *v20; // r7
  _DWORD *v21; // r11
  _UNKNOWN **v22; // r0
  _UNKNOWN **v23; // r0
  int v24; // r8
  _DWORD *v26; // [sp+14h] [bp-20h]
  _DWORD v27[4]; // [sp+1Ch] [bp-18h] BYREF
  int v28; // [sp+2Ch] [bp-8h]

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
  if ( v4 )
  {
    v4 = (void **)a1[5];
    if ( v4 )
    {
LABEL_xA022:
      if ( !RAND_status() )
      {
        v5 = (_DWORD *)a1[6];
        if ( v5 )
        {
          if ( *v5 )
          {
            RAND_add(*v5, 4 * v5[2]);
          }
        }
      }

      if ( (a1[15] & 0x100) != 0 )
      {
        v6 = (_DWORD *)a1[4];
      }
      else
      {
        v10 = (int *)a1[4];
        v6 = v27;
        v11 = *v10;
        v12 = v10[1];
        v13 = v10[4] & 0xFFFFFFFE;
        v14 = v10[2];
        v15 = v10[3];
        v27[0] = v11;
        v27[2] = v14;
        v27[3] = v15;
        v28 = v28 & 1 | v13 | 6;
        v27[1] = v12;
      }

      param = BN_BLINDING_create_param(0, v4, v6, v3, *(_DWORD *)(a1[2] + 24), a1[16]);
      if ( param )
      {
        v8 = (_BYTE *)BN_BLINDING_thread_id();
        CRYPTO_THREADID_current(v8);
      }
      else
      {
        ERR_put_error(4, 136, 3, "rsa_crpt.c", 235);
      }

      goto LABEL_xA06A;
    }

    v16 = a1[6];
    v17 = a1[7];
    v18 = a1[8];
    v19 = v16 == 0;
    if ( v16 )
    {
      v19 = v17 == 0;
    }

    if ( !v19 && v18 )
    {
      BN_CTX_start((int)v3);
      v26 = BN_CTX_get(v3);
      v20 = BN_CTX_get(v3);
      v21 = BN_CTX_get(v3);
      if ( v21
        && (v22 = BN_value_one(), BN_sub(v20, v17, v22))
        && (v23 = BN_value_one(), BN_sub(v21, v18, v23))
        && BN_mul(v26, v20, v21, v3) )
      {
        v24 = BN_mod_inverse(0, v16, v26, v3);
        BN_CTX_end(v3);
        if ( v24 )
        {
          v4 = (void **)v24;
          goto LABEL_xA022;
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

LABEL_xA06A:
  BN_CTX_end(v3);
  if ( !a2 )
  {
    BN_CTX_free((void **)v3);
  }

  if ( !a1[5] )
  {
    BN_free(v4);
  }

  return param;
}
