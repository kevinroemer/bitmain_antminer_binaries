// crypto/cipher.newGCMWithNonceAndTagSize
retval_11DEA0 __gostk crypto_cipher_newGCMWithNonceAndTagSize(crypto_cipher_Block_0 cipher, int nonceSize, int tagSize)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r2
  internal_abi_ITab *v7; // r3
  crypto_cipher_gcm *p_crypto_cipher_gcm; // r0
  void *data; // r2
  int i; // r1
  crypto_cipher_gcmFieldElement *v11; // r3
  int v12; // r4
  int v13; // r2
  unsigned int v14; // r2
  unsigned int v15; // r3
  crypto_cipher_gcmFieldElement *productTable; // r4
  crypto_cipher_gcmFieldElement *v17; // r5
  __int64 high; // r6
  int v19; // r8
  unsigned int low_high; // r5
  unsigned int low; // r2
  unsigned int v22; // r12
  int v23; // r7
  int v24; // r2
  int v25; // r8
  unsigned int v26; // r5
  crypto_cipher_gcmFieldElement *v27; // r3
  int v28; // r3
  unsigned int v29; // r3
  int v30; // r5
  int v31; // r7
  int v32; // r2
  internal_abi_Type *v33; // [sp+8h] [bp-2Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-2Ch]
  errors_errorString *v35; // [sp+8h] [bp-2Ch]
  errors_errorString *v36; // [sp+8h] [bp-2Ch]
  internal_abi_ITab *v37; // [sp+Ch] [bp-28h]
  retval_11DEA0 v38; // [sp+10h] [bp-24h]
  unsigned int v39; // [sp+20h] [bp-14h]
  unsigned int v40; // [sp+24h] [bp-10h]
  unsigned int v41; // [sp+28h] [bp-Ch]
  unsigned int v42; // [sp+2Ch] [bp-8h]
  _16_uint8 *p__16_uint8; // [sp+30h] [bp-4h]
  retval_11DEA0 result; // [sp+48h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( (unsigned int)(tagSize - 12) > 4 )
  {
    v36 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v36->s.len = 39;
    v36->s.str = (uint8 *)"cipher: incorrect tag size given to GCM";
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v36;
  }

  else if ( nonceSize <= 0 )
  {
    v35 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v35->s.len = 100;
    v35->s.str = (uint8 *)"cipher: the nonce can't have zero length, or the security of the key will be immediately compromised";
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v35;
  }
  else
  {
    tab = cipher.tab;
    if ( cipher.tab )
    {
      v37 = runtime_typeAssert(&crypto_cipher__typeAssert_3, cipher.tab->Type);
      v7 = cipher.tab;
      tab = v37;
    }
    else
    {
      v7 = nullptr;
    }

    if ( tab )
    {
      ((void (*)(void))tab->Fun[0])();
      return v38;
    }
    else
    {
      ((void (*)(void))v7->Fun[0])();
      if ( v33 == (internal_abi_Type *)16 )
      {
        p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
        ((void (__gostk *)(void *))cipher.tab[1].Type)(cipher.data);
        p_crypto_cipher_gcm = (crypto_cipher_gcm *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_cipher_gcm);
        p_crypto_cipher_gcm->cipher.tab = cipher.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          data = cipher.data;
          *v3 = cipher.data;
        }
        else
        {
          data = cipher.data;
        }

        p_crypto_cipher_gcm->cipher.data = data;
        p_crypto_cipher_gcm->nonceSize = nonceSize;
        p_crypto_cipher_gcm->tagSize = tagSize;
        v39 = _byteswap_ulong(*(_DWORD *)&(*p__16_uint8)[4]);
        v40 = _byteswap_ulong(*(_DWORD *)p__16_uint8);
        v41 = _byteswap_ulong(*(_DWORD *)&(*p__16_uint8)[12]);
        v42 = _byteswap_ulong(*(_DWORD *)&(*p__16_uint8)[8]);
        LODWORD(p_crypto_cipher_gcm->productTable[8].low) = v39;
        HIDWORD(p_crypto_cipher_gcm->productTable[8].low) = v40;
        LODWORD(p_crypto_cipher_gcm->productTable[8].high) = v41;
        HIDWORD(p_crypto_cipher_gcm->productTable[8].high) = v42;
        for ( i = 2; i < 16; i += 2 )
        {
          v12 = (i >> 2) & 3 | (4 * (_BYTE)i) & 0xC;
          v13 = ((int)(i + ((unsigned int)i >> 31)) >> 3) & 3 | (4 * (unsigned __int8)(i / 2)) & 0xC;
          v14 = (v13 >> 1) & 5 | (2 * (_BYTE)v13) & 0xA;
          v15 = (v12 >> 1) & 5 | (2 * (_BYTE)v12) & 0xA;
          if ( v14 >= 16 )
          {
            runtime_panicIndex();
          }

          productTable = p_crypto_cipher_gcm->productTable;
          v17 = &p_crypto_cipher_gcm->productTable[v14];
          high = v17->high;
          v19 = HIDWORD(high) >> 1;
          low_high = HIDWORD(v17->low);
          low = p_crypto_cipher_gcm->productTable[v14].low;
          v22 = low >> 1;
          v23 = high >> 1;
          v24 = v19 | (low << 31);
          v25 = v22 | (low_high << 31);
          v26 = low_high >> 1;
          if ( (high & 1) != 0 )
          {
            v26 ^= 3774873600u;
          }

          if ( v15 >= 16 )
          {
            runtime_panicIndex();
          }

          LODWORD(productTable[v15].low) = v25;
          v27 = &productTable[v15];
          HIDWORD(v27->low) = v26;
          LODWORD(v27->high) = v23;
          HIDWORD(v27->high) = v24;
          v28 = ((i + 1) >> 2) & 3 | (4 * ((_BYTE)i + 1)) & 0xC;
          v29 = (v28 >> 1) & 5 | (2 * (_BYTE)v28) & 0xA;
          v30 = v26 ^ v40;
          v31 = v41 ^ v23;
          v32 = v42 ^ v24;
          if ( v29 >= 16 )
          {
            runtime_panicIndex();
          }

          LODWORD(productTable[v29].low) = v39 ^ v25;
          v11 = &productTable[v29];
          HIDWORD(v11->low) = v30;
          LODWORD(v11->high) = v31;
          HIDWORD(v11->high) = v32;
        }

        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_crypto_cipher_gcm_comma_crypto_cipher_AEAD;
        result._r0.data = p_crypto_cipher_gcm;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 44;
        p_errors_errorString->s.str = (uint8 *)"cipher: NewGCM requires 128-bit block cipher";
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = p_errors_errorString;
      }
    }
  }

  return result;
}
