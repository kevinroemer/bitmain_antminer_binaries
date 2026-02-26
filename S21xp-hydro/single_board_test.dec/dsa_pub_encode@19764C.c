int __fastcall dsa_pub_encode(int *a1, int a2)
{
  int *v2; // r5
  _DWORD *v4; // r4
  int *v5; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r7
  int result; // r0
  int v10; // r4
  char **v11; // r0
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v2 = *(int **)(a2 + 24);
  v4 = *(_DWORD **)(a2 + 20);
  ptr = nullptr;
  if ( v2 )
  {
    v2 = (int *)v4[3];
    if ( v2 )
    {
      v2 = (int *)v4[4];
      if ( v2 )
      {
        v2 = (int *)v4[5];
        if ( v2 )
        {
          v5 = ASN1_STRING_new();
          v6 = 141;
          v2 = v5;
          if ( v5 )
          {
            v7 = i2d_DSAparams((int)v4, (int)(v5 + 2));
            *v2 = v7;
            if ( v7 > 0 )
            {
              v8 = 16;
              goto LABEL_x6B6;
            }

            v6 = 146;
          }

LABEL_x68E:
          ERR_put_error(10, 118, 65, (int)"dsa_ameth.c", v6);
          goto LABEL_x69C;
        }
      }
    }
  }

  v8 = -1;

LABEL_x6B6:
  v4[2] = 0;
  v10 = i2d_DSAPublicKey((int)v4, (int)&ptr);
  if ( v10 <= 0 )
  {
    v6 = 158;
    goto LABEL_x68E;
  }

  v11 = OBJ_nid2obj(116u);
  if ( X509_PUBKEY_set0_param(a1, (int)v11, v8, (int)v2, (int)ptr, v10) )
  {
    return 1;
  }

LABEL_x69C:
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  result = (int)v2;
  if ( v2 )
  {
    ASN1_STRING_free(v2);
    return 0;
  }

  return result;
}
