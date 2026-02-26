int __fastcall ec_GFp_nist_group_set_curve(int a1, int *a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v10; // r10
  int v11; // r0
  int *v12; // r0
  int v13; // r5
  int result; // r0
  int *v15; // r0
  int *v16; // r0
  int *v17; // r0
  int *v18; // r0

  v5 = a5;
  v10 = 0;
  if ( a5 )
  {
LABEL_xE0A:
    v11 = BN_CTX_start(v5);
    v12 = (int *)BN_get0_nist_prime_192(v11);
    if ( BN_ucmp(v12, a2) )
    {
      v15 = (int *)BN_get0_nist_prime_224();
      if ( BN_ucmp(v15, a2) )
      {
        v16 = (int *)BN_get0_nist_prime_256();
        if ( BN_ucmp(v16, a2) )
        {
          v17 = (int *)BN_get0_nist_prime_384();
          if ( BN_ucmp(v17, a2) )
          {
            v18 = (int *)BN_get0_nist_prime_521();
            if ( BN_ucmp(v18, a2) )
            {
              v13 = 0;
              ERR_put_error(16, 202, 135, "crypto/ec/ecp_nist.c", 108);
              goto LABEL_xE32;
            }

            *(_DWORD *)(a1 + 88) = BN_nist_mod_521;
          }
          else
          {
            *(_DWORD *)(a1 + 88) = BN_nist_mod_384;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 88) = BN_nist_mod_256;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 88) = BN_nist_mod_224;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 88) = BN_nist_mod_192;
    }

    v13 = ec_GFp_simple_group_set_curve(a1, a2, a3, a4, v5);

LABEL_xE32:
    BN_CTX_end(v5);
    BN_CTX_free(v10);
    return v13;
  }

  result = BN_CTX_new(a1);
  v5 = result;
  if ( result )
  {
    v10 = result;
    goto LABEL_xE0A;
  }

  return result;
}
