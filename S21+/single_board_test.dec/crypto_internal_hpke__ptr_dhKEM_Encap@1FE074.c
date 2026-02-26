// crypto/internal/hpke.(*dhKEM).Encap
retval_1FE074 __gostk crypto_internal_hpke__ptr_dhKEM_Encap(
        crypto_internal_hpke_dhKEM_0 *dh,
        crypto_ecdh_PublicKey_0 *pubRecipient)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdh_PrivateKey_0 *v4; // r0
  internal_abi_ITab *v5; // r1
  void *v6; // r2
  int tab_low; // r11
  unsigned int len; // r1
  void *v9; // r2
  uint8 *array; // r0
  signed __int32 v11; // r3
  int cap; // r4
  uint8 *v13; // r1
  unsigned __int32 v14; // r1
  uint8 *v15; // r0
  signed __int32 v16; // r2
  uint8 *v17; // r3
  __int64 v18; // r2
  uint8 *v19; // r4
  crypto_ecdh_PrivateKey_0 *k; // [sp+4h] [bp-F8h]
  crypto_ecdh_PrivateKey_0 *ka; // [sp+4h] [bp-F8h]
  crypto_ecdh_PublicKey_0 *remote; // [sp+8h] [bp-F4h]
  crypto_ecdh_PublicKey_0 *remotea; // [sp+8h] [bp-F4h]
  _slice_uint8 remoteb; // [sp+8h] [bp-F4h]
  int oldCap; // [sp+Ch] [bp-F0h]
  retval_16DD84 oldCapa; // [sp+Ch] [bp-F0h]
  int num; // [sp+10h] [bp-ECh]
  internal_abi_Type *et; // [sp+14h] [bp-E8h]
  _slice_uint8 eta; // [sp+14h] [bp-E8h]
  void *v30; // [sp+18h] [bp-E4h]
  runtime_slice v31; // [sp+18h] [bp-E4h]
  runtime_slice v32; // [sp+18h] [bp-E4h]
  runtime_slice v33; // [sp+18h] [bp-E4h]
  uint8 oldPtr[132]; // [sp+2Fh] [bp-CDh] BYREF
  char v35; // [sp+B3h] [bp-49h] BYREF
  int v36; // [sp+B4h] [bp-48h]
  signed __int32 v37; // [sp+B8h] [bp-44h]
  int v38; // [sp+BCh] [bp-40h]
  __int64 v39; // [sp+C0h] [bp-3Ch]
  __int64 v40; // [sp+C8h] [bp-34h]
  unsigned __int32 v41; // [sp+D0h] [bp-2Ch]
  unsigned int v42; // [sp+D4h] [bp-28h]
  uint8 *v43; // [sp+D8h] [bp-24h]
  void *v44; // [sp+DCh] [bp-20h]
  crypto_ecdh_PublicKey_0 *publicKey; // [sp+E0h] [bp-1Ch]
  crypto_ecdh_PrivateKey_0 *privEph; // [sp+E4h] [bp-18h]
  _slice_uint8 kemContext; // [sp+E8h] [bp-14h]
  void (*f[2])(void); // [sp+F4h] [bp-8h] BYREF
  retval_1FE074 sharedSecret; // [sp+108h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( crypto_internal_hpke_testingOnlyGenerateKey )
  {
    (*crypto_internal_hpke_testingOnlyGenerateKey)();
    v4 = k;
    v5 = (internal_abi_ITab *)remote;
    v6 = (void *)oldCap;
  }
  else
  {
    ka = (crypto_ecdh_PrivateKey_0 *)dh->dh.data;
    ((void (__fastcall *)(crypto_internal_hpke_dhKEM_0 *))dh->dh.tab->Fun[0])(dh);
    v4 = (crypto_ecdh_PrivateKey_0 *)num;
    v5 = (internal_abi_ITab *)et;
    v6 = v30;
  }

  if ( v5 )
  {
    sharedSecret.sharedSecret.array = nullptr;
    sharedSecret.sharedSecret.len = 0;
    sharedSecret.sharedSecret.cap = 0;
    sharedSecret.encapPub.array = nullptr;
    sharedSecret.encapPub.len = 0;
    sharedSecret.encapPub.cap = 0;
    sharedSecret.err.tab = v5;
    sharedSecret.err.data = v6;
  }
  else
  {
    privEph = v4;
    oldCapa = crypto_ecdh__ptr_PrivateKey_ECDH(v4, pubRecipient);
    if ( oldCapa._r1.tab )
    {
      sharedSecret.sharedSecret.array = nullptr;
      sharedSecret.sharedSecret.len = 0;
      sharedSecret.sharedSecret.cap = 0;
      sharedSecret.encapPub.array = nullptr;
      sharedSecret.encapPub.len = 0;
      sharedSecret.encapPub.cap = 0;
      sharedSecret.err = oldCapa._r1;
    }
    else
    {
      v40 = *(_QWORD *)&oldCapa._r0.len;
      kemContext.len = (signed __int32)oldCapa._r0.array;
      f[0] = (void (*)(void))crypto_internal_hpke__ptr_dhKEM_Encap__ptr_PrivateKey_PublicKey_func1;
      f[1] = (void (*)(void))privEph;
      tab_low = SLOBYTE(privEph->curve.tab);
      sync__ptr_Once_Do(&privEph->publicKeyOnce, f);
      publicKey = privEph->publicKey;
      remotea = (crypto_ecdh_PublicKey_0 *)runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
      len = publicKey->publicKey.len;
      v9 = remotea;
      array = publicKey->publicKey.array;
      if ( len > 133 )
      {
        kemContext.cap = (signed __int32)publicKey->publicKey.array;
        v42 = len;
        v31 = runtime_growslice(remotea, len, 133, len, (internal_abi_Type *)&RTYPE_uint8);
        v9 = v31.array;
        len = v31.len;
        cap = v31.cap;
      }
      else
      {
        v11 = publicKey->publicKey.len;
        cap = 133;
      }

      v44 = v9;
      v37 = len;
      v38 = cap;
      runtime_memmove();
      v13 = oldPtr;
      do
      {
        *v13++ = 0;
      }
      while ( (int)v13 <= (int)&v35 );

      v14 = pubRecipient->publicKey.len;
      v15 = pubRecipient->publicKey.array;
      if ( v14 > 133 )
      {
        kemContext.cap = (signed __int32)pubRecipient->publicKey.array;
        v41 = v14;
        v32 = runtime_growslice(oldPtr, v14, 133, v14, (internal_abi_Type *)&RTYPE_uint8);
        v14 = v32.len;
        v17 = (uint8 *)v32.array;
      }
      else
      {
        v16 = pubRecipient->publicKey.len;
        v17 = oldPtr;
      }

      v43 = v17;
      v36 = v14;
      runtime_memmove();
      LODWORD(v18) = v37 + v36;
      HIDWORD(v18) = v38;
      if ( v38 < (unsigned int)(v37 + v36) )
      {
        v33 = runtime_growslice(v44, v37 + v36, v38, v36, (internal_abi_Type *)&RTYPE_uint8);
        v19 = (uint8 *)v33.array;
        v18 = *(_QWORD *)&v33.len;
      }
      else
      {
        v19 = (uint8 *)v44;
      }

      kemContext.array = v19;
      v39 = v18;
      runtime_memmove();
      remoteb.array = (uint8 *)kemContext.len;
      *(_QWORD *)&remoteb.len = v40;
      eta.array = kemContext.array;
      *(_QWORD *)&eta.len = v39;
      sharedSecret.sharedSecret = crypto_internal_hpke__ptr_dhKEM_ExtractAndExpand(dh, remoteb, eta);
      sharedSecret.encapPub.array = (uint8 *)v44;
      sharedSecret.encapPub.len = v37;
      sharedSecret.encapPub.cap = v38;
      sharedSecret.err.tab = nullptr;
      sharedSecret.err.data = nullptr;
    }
  }

  return sharedSecret;
}
