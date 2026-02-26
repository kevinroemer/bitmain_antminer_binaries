// crypto/rc4.(*Cipher).XORKeyStream
void __gostk crypto_rc4__ptr_Cipher_XORKeyStream(crypto_rc4_Cipher *c, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  uint8 *array; // r2
  uint8 i; // r4
  uint8 j; // r5
  signed __int32 k; // r6
  uint8 v9; // r7
  uint32 v10; // r9
  uint32 v11; // lr
  interface__0 e; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len )
  {
    if ( dst.cap >= (unsigned __int32)src.len )
    {
      array = dst.array;
      if ( dst.array == src.array || &src.array[src.len - 1] < dst.array )
      {
        goto LABEL_x5F0;
      }

      if ( &dst.array[src.len - 1] < src.array )
      {
        array = dst.array;

LABEL_x5F0:
        if ( dst.len <= (unsigned int)(src.len - 1) )
        {
          runtime_panicIndex();
        }

        i = c->i;
        j = c->j;
        for ( k = 0; src.len > k; ++k )
        {
          v9 = src.array[k];
          v10 = c->s[++i];
          j += v10;
          v11 = c->s[j];
          c->s[i] = v11;
          c->s[j] = v10;
          array[k] = v9 ^ LOBYTE(c->s[(unsigned __int8)(v10 + v11)]);
        }

        c->i = i;
        c->j = j;
        return;
      }

      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = &sCryptoRc4Inval_0;
      runtime_gopanic(e);
    }

    runtime_panicSliceAcap();
  }
}
