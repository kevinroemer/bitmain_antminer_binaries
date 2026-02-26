int __fastcall dh_pub_decode(int a1, int a2)
{
  int v4; // r2
  bool v5; // zf
  _DWORD *v6; // r5
  int v7; // r0
  int v8; // r6
  int v9; // r0
  _BYTE v10[4]; // [sp+8h] [bp-18h] BYREF
  int v11; // [sp+Ch] [bp-14h]
  int v12; // [sp+10h] [bp-10h] BYREF
  int v13; // [sp+14h] [bp-Ch] BYREF
  int *v14; // [sp+18h] [bp-8h] BYREF
  int v15; // [sp+1Ch] [bp-4h] BYREF

  if ( X509_PUBKEY_get0_param(0, v10, &v12, &v15, a2) )
  {
    X509_ALGOR_get0(0, &v13, &v14, v15);
    if ( v13 == 16 )
    {
      v4 = *v14;
      v5 = *(_DWORD *)(a1 + 12) == (_DWORD)&dhx_asn1_meth;
      v11 = v14[2];
      if ( v5 )
      {
        v6 = (_DWORD *)d2i_DHxparams(0);
      }
      else
      {
        v6 = (_DWORD *)d2i_DHparams(0);
      }

      if ( v6 )
      {
        v7 = d2i_ASN1_INTEGER(0, v10, v12);
        v8 = v7;
        if ( v7 )
        {
          v9 = ASN1_INTEGER_to_BN(v7, 0);
          v6[5] = v9;
          if ( v9 )
          {
            ASN1_INTEGER_free(v8);
            EVP_PKEY_assign(a1, **(_DWORD **)(a1 + 12), v6);
            return 1;
          }

          ERR_put_error(5, 108, 109, "dh_ameth.c", 134);
          ASN1_INTEGER_free(v8);
        }
        else
        {
          ERR_put_error(5, 108, 104, "dh_ameth.c", 128);
        }

        DH_free(v6);
      }
      else
      {
        ERR_put_error(5, 108, 104, "dh_ameth.c", 123);
      }
    }
    else
    {
      ERR_put_error(5, 108, 105, "dh_ameth.c", 114);
    }
  }

  return 0;
}
