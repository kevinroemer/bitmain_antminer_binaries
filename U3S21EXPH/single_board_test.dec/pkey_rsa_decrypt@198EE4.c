int __fastcall pkey_rsa_decrypt(int a1, void *a2, int *a3, int a4, int a5)
{
  int v6; // r7
  int result; // r0
  _BYTE *v10; // r2
  int v11; // r3
  unsigned __int8 *v12; // r5
  int v13; // r6
  unsigned __int8 *v14; // r4
  int v15; // r0
  int v16; // [sp+0h] [bp-24h]
  int v17; // [sp+1Ch] [bp-8h]

  v6 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(v6 + 16) != 4 )
  {
    v16 = *(_DWORD *)(v6 + 16);
    result = RSA_private_decrypt(a5, a4, (int)a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));

LABEL_xF08:
    if ( result >= 0 )
    {
      *a3 = result;
      return 1;
    }

    return result;
  }

  v10 = *(_BYTE **)(v6 + 32);
  if ( v10 )
  {
    goto LABEL_17;
  }

  v17 = a4;
  v15 = EVP_PKEY_size(*(_DWORD *)(a1 + 8));
  v10 = CRYPTO_malloc(v15, (int)"rsa_pmeth.c", 156);
  *(_DWORD *)(v6 + 32) = v10;
  a4 = v17;
  result = -1;
  if ( v10 )
  {
LABEL_17:
    result = RSA_private_decrypt(a5, a4, (int)v10, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));
    if ( result > 0 )
    {
      v11 = 0;
      v12 = *(unsigned __int8 **)(v6 + 32);
      while ( 1 )
      {
        v13 = *v12;
        v14 = v12++;
        if ( v13 )
        {
          break;
        }

        if ( ++v11 == result )
        {
          v14 = (unsigned __int8 *)(*(_DWORD *)(v6 + 32) + v11);
          break;
        }
      }

      result = RSA_padding_check_PKCS1_OAEP_mgf1(
                 a2,
                 result,
                 v14,
                 result - v11,
                 result,
                 *(_DWORD *)(v6 + 36),
                 *(_DWORD *)(v6 + 40),
                 *(_DWORD **)(v6 + 20),
                 *(_DWORD **)(v6 + 24));
      goto LABEL_xF08;
    }
  }

  return result;
}
