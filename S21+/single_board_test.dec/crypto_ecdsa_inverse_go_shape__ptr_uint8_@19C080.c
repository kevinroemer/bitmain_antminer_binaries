// crypto/ecdsa.inverse[go.shape.*uint8]
void __gostk crypto_ecdsa_inverse_go_shape__ptr_uint8_(
        crypto_ecdsa_inverse_go_shape__ptr_uint8_::_param0 c,
        crypto_internal_bigmod_Nat *kInv,
        crypto_internal_bigmod_Nat *k)
{
  int v3; // r10
  int v4; // r1
  _BYTE *v5; // r0
  uint_0 v6; // r1
  _BYTE *v7; // r0
  uint_0 *array; // r2
  signed __int32 v9; // r3
  unsigned int v10; // r5
  signed __int32 i; // r7
  uint_0 v12; // r8
  int j; // r9
  interface__0 et; // [sp+4h] [bp-24h]
  int len; // [sp+8h] [bp-20h]
  signed int v16; // [sp+24h] [bp-4h]
  crypto_internal_bigmod_Nat *ka; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  len = (*(int (__gostk **)(signed __int32))(kInv->limbs.len + 24))(kInv->limbs.cap);
  if ( *(_DWORD *)(len + 28) == 5 )
  {
    v5 = *(_BYTE **)(len + 24);
    if ( *v5 == 80 && v5[1] == 45 && v5[2] == 50 && v5[3] == 53 && v5[4] == 54 )
    {
      v6 = 32 * *(_DWORD *)(*kInv[1].limbs.array + 4) - kInv[1].limbs.array[1];
      v16 = v6 + ((unsigned int)((int)(v6 + 7) >> 31) >> 29) + 7;
      v7 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v16 >> 3, v16 >> 3);
      array = ka->limbs.array;
      v9 = ka->limbs.len;
      v10 = v16 >> 3;
      for ( i = 0; i < v9; ++i )
      {
        v12 = array[i];
        for ( j = 0; j < 4; ++j )
        {
          if ( (--v10 & 2147483648) != 0 )
          {
            if ( v12 )
            {
              et._type = (internal_abi_Type *)&RTYPE_string;
              et.data = "=J1";
              runtime_gopanic(et);

LABEL_x208:
              runtime_panicIndex();
            }

            break;
          }

          if ( v10 >= v16 >> 3 )
          {
            goto LABEL_x208;
          }

          v7[v10] = v12;
          v12 >>= 8;
        }
      }
    }
  }

  crypto_internal_bigmod__ptr_Nat_Exp(
    k,
    ka,
    *(_slice_uint8 *)((char *)kInv + 16),
    (crypto_internal_bigmod_Modulus *)kInv[1].limbs.array);
}
