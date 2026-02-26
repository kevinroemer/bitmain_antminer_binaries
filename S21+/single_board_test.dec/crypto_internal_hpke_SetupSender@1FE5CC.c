// crypto/internal/hpke.SetupSender
retval_1FE5CC __gostk crypto_internal_hpke_SetupSender(
        uint16 suiteID_8,
        uint16 kdfID,
        uint16 aeadID,
        crypto_PublicKey_0 pub,
        _slice_uint8 info)
{
  int v5; // r10
  int v6; // r1
  uint8 *v7; // r0
  crypto_Hash v8; // r2
  int v9; // r3
  crypto_internal_hpke_dhKEM *p_crypto_internal_hpke_dhKEM; // r0
  void *v11; // r1
  uint8 *v12; // r1
  internal_abi_ITab *v13; // r1
  void *v14; // r2
  int (__gostk **v15)(signed __int32, signed __int32, signed __int32); // r2
  int v16; // r3
  int v17; // r0
  __int64 v18; // r2
  uint8 *p_oldPtr; // r4
  __int64 v20; // r2
  uint8 *array; // r4
  signed __int32 *v22; // r8
  crypto_Hash hash; // r1
  int (__gostk *v24)(signed __int32, signed __int32, signed __int32); // r0
  crypto_internal_hpke_Sender *p_crypto_internal_hpke_Sender; // r1
  crypto_internal_hpke_dhKEM *cap; // r0
  void *v27; // r2
  uint8 *v28; // r3
  uint8 *v29; // r4
  uint8 *len; // r5
  uint8 *v31; // r6
  uint8 *v32; // r7
  crypto_Hash v33; // r0
  _BYTE et[48]; // [sp+4h] [bp-ECh] BYREF
  _DWORD length[4]; // [sp+34h] [bp-BCh]
  uint8 oldPtr; // [sp+47h] [bp-A9h] BYREF
  unsigned int v37; // [sp+48h] [bp-A8h]
  uint16 v38; // [sp+4Ch] [bp-A4h] BYREF
  __int16 v39; // [sp+4Eh] [bp-A2h]
  uint16 v40; // [sp+50h] [bp-A0h]
  __int16 v41; // [sp+52h] [bp-9Eh]
  signed __int32 v42; // [sp+54h] [bp-9Ch]
  __int64 v43; // [sp+58h] [bp-98h]
  __int64 v44; // [sp+60h] [bp-90h]
  int num; // [sp+68h] [bp-88h]
  __int64 v46; // [sp+6Ch] [bp-84h]
  signed __int32 v47; // [sp+74h] [bp-7Ch]
  signed __int32 v48; // [sp+78h] [bp-78h]
  int v49; // [sp+7Ch] [bp-74h]
  signed __int32 v50; // [sp+80h] [bp-70h]
  signed __int32 v51; // [sp+84h] [bp-6Ch]
  signed __int32 v52; // [sp+88h] [bp-68h]
  signed __int32 v53; // [sp+8Ch] [bp-64h]
  signed __int32 v54; // [sp+90h] [bp-60h]
  signed __int32 v55; // [sp+94h] [bp-5Ch]
  internal_abi_ITab *aead_tab; // [sp+98h] [bp-58h]
  int newLen; // [sp+9Ch] [bp-54h]
  uint16 v58[2]; // [sp+A0h] [bp-50h]
  uint16 v59[2]; // [sp+A4h] [bp-4Ch]
  void *v60; // [sp+A8h] [bp-48h]
  crypto_Hash v61; // [sp+ACh] [bp-44h]
  uint8 *v62; // [sp+B0h] [bp-40h]
  _slice_uint8 randomKey; // [sp+B4h] [bp-3Ch]
  _slice_uint8 infoa; // [sp+C0h] [bp-30h]
  crypto_internal_hpke_hkdfKDF *kdf; // [sp+CCh] [bp-24h]
  uint8 *infoHash_array; // [sp+D0h] [bp-20h]
  uint8 *exporterSecret_array; // [sp+D4h] [bp-1Ch]
  uint8 *v68; // [sp+D8h] [bp-18h]
  uint8 *v69; // [sp+DCh] [bp-14h]
  void *v70; // [sp+E0h] [bp-10h]
  int (__gostk **v71)(signed __int32, signed __int32, signed __int32); // [sp+E4h] [bp-Ch]
  void *v72; // [sp+E8h] [bp-8h]
  uint8 *v73; // [sp+ECh] [bp-4h]
  retval_1FE5CC result; // [sp+110h] [bp+20h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v37 = __PAIR32__(aeadID, kdfID);
  v41 = HIBYTE(suiteID_8);
  v40 = HIBYTE(kdfID);
  v39 = HIBYTE(aeadID);
  v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 10);
  v73 = v7;
  *v7 = 72;
  v7[1] = 80;
  v7[2] = 75;
  v7[3] = 69;
  v7[4] = v41;
  v7[5] = suiteID_8;
  v7[6] = v40;
  v7[7] = v37;
  v7[8] = v39;
  v7[9] = BYTE2(v37);
  v38 = suiteID_8;
  *(retval_82B68 *)&et[12] = runtime_mapaccess2(
                               (internal_abi_MapType *)&RTYPE_map_uint16_struct__curve_ecdh_Curve_hash_crypto_Hash_nSecret_uint16_,
                               (runtime_hmap *)crypto_internal_hpke_SupportedKEMs,
                               &v38);
  v8 = *(_DWORD *)(*(_DWORD *)&et[12] + 8);
  v9 = *(unsigned __int16 *)(*(_DWORD *)&et[12] + 12);
  if ( et[16] )
  {
    v40 = *(_WORD *)(*(_DWORD *)&et[12] + 12);
    v61 = v8;
    v60 = **(void ***)&et[12];
    v72 = *(void **)(*(_DWORD *)&et[12] + 4);
    *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE__3_uint8);
    **(_BYTE **)&et[4] = 75;
    *(_BYTE *)(*(_DWORD *)&et[4] + 1) = 69;
    *(_BYTE *)(*(_DWORD *)&et[4] + 2) = 77;
    *(runtime_slice *)&et[20] = runtime_growslice(*(void **)&et[4], 5, 3, 2, (internal_abi_Type *)&RTYPE_uint8);
    v62 = *(uint8 **)&et[20];
    v42 = *(_DWORD *)&et[28];
    *(_BYTE *)(*(_DWORD *)&et[20] + 3) = v41;
    *(_BYTE *)(*(_DWORD *)&et[20] + 4) = suiteID_8;
    p_crypto_internal_hpke_dhKEM = (crypto_internal_hpke_dhKEM *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_hpke_dhKEM);
    p_crypto_internal_hpke_dhKEM->dh.tab = v60;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v11 = v72;
      MEMORY[0xA] = v72;
    }
    else
    {
      v11 = v72;
    }

    p_crypto_internal_hpke_dhKEM->dh.data = v11;
    p_crypto_internal_hpke_dhKEM->kdf.hash = v61;
    p_crypto_internal_hpke_dhKEM->suiteID.len = 5;
    p_crypto_internal_hpke_dhKEM->suiteID.cap = v42;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v12 = v62;
      MEMORY[0xA] = v62;
    }
    else
    {
      v12 = v62;
    }

    p_crypto_internal_hpke_dhKEM->suiteID.array = v12;
    p_crypto_internal_hpke_dhKEM->nSecret = v40;
    v13 = nullptr;
    v14 = nullptr;
  }
  else
  {
    *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)(*(_DWORD *)&et[4] + 4) = 20;
    **(_DWORD **)&et[4] = "unsupported suite ID";
    v13 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    v14 = *(void **)&et[4];
    p_crypto_internal_hpke_dhKEM = nullptr;
  }

  if ( v13 )
  {
    memset(&result, 0, 16);
    result._r2.tab = v13;
    result._r2.data = v14;
  }

  else if ( pub._type == &RTYPE__ptr_crypto_ecdh_PublicKey )
  {
    infoa.cap = (signed __int32)p_crypto_internal_hpke_dhKEM;
    *(retval_1FE074 *)&et[8] = crypto_internal_hpke__ptr_dhKEM_Encap(
                                 (crypto_internal_hpke_dhKEM_0 *)p_crypto_internal_hpke_dhKEM,
                                 (crypto_ecdh_PublicKey_0 *)pub.data);
    if ( *(_DWORD *)&et[32] )
    {
      memset(&result, 0, 16);
      result._r2 = *(error_0 *)&et[32];
    }
    else
    {
      v53 = *(_DWORD *)&et[28];
      v52 = *(_DWORD *)&et[24];
      v43 = *(_QWORD *)&et[12];
      v68 = *(uint8 **)&et[20];
      randomKey.array = *(uint8 **)&et[8];
      *(retval_82B68 *)&et[12] = runtime_mapaccess2(
                                   (internal_abi_MapType *)&RTYPE_map_uint16_func__ptr_crypto_internal_hpke_hkdfKDF,
                                   (runtime_hmap *)crypto_internal_hpke_SupportedKDFs,
                                   &kdfID);
      if ( et[16] )
      {
        (***(void (****)(void))&et[12])();
        kdf = *(crypto_internal_hpke_hkdfKDF **)et;
        *(retval_82B68 *)&et[12] = runtime_mapaccess2(
                                     (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
                                     (runtime_hmap *)crypto_internal_hpke_SupportedAEADs,
                                     &aeadID);
        v15 = *(int (__gostk ***)(signed __int32, signed __int32, signed __int32))(*(_DWORD *)&et[12] + 8);
        v16 = **(_DWORD **)&et[12];
        v17 = *(_DWORD *)(*(_DWORD *)&et[12] + 4);
        if ( et[16] )
        {
          *(_DWORD *)v59 = **(_DWORD **)&et[12];
          v71 = v15;
          *(_DWORD *)v58 = v17;
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          memset(&et[16], 0, 12);
          *(_DWORD *)&et[28] = "psk_id_hash";
          *(_DWORD *)&et[32] = 11;
          memset(&et[36], 0, 12);
          *(_slice_uint8 *)length = crypto_internal_hpke__ptr_hkdfKDF_LabeledExtract(
                                      kdf,
                                      *(_slice_uint8 *)&et[4],
                                      *(_slice_uint8 *)&et[16],
                                      *(string *)&et[28],
                                      *(_slice_uint8 *)&et[36]);
          num = length[1];
          newLen = length[1] + 1;
          randomKey.cap = length[0];
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          memset(&et[16], 0, 12);
          *(_DWORD *)&et[28] = "info_hash";
          *(_DWORD *)&et[32] = 9;
          *(_slice_uint8 *)length = crypto_internal_hpke__ptr_hkdfKDF_LabeledExtract(
                                      kdf,
                                      *(_slice_uint8 *)&et[4],
                                      *(_slice_uint8 *)&et[16],
                                      *(string *)&et[28],
                                      info);
          infoHash_array = (uint8 *)length[0];
          v49 = length[1];
          oldPtr = 0;
          LODWORD(v18) = newLen;
          if ( (unsigned int)newLen > 1 )
          {
            *(runtime_slice *)&et[20] = runtime_growslice(&oldPtr, newLen, 1, num, (internal_abi_Type *)&RTYPE_uint8);
            p_oldPtr = *(uint8 **)&et[20];
            v18 = *(_QWORD *)&et[24];
          }
          else
          {
            HIDWORD(v18) = 1;
            p_oldPtr = &oldPtr;
          }

          infoa.array = p_oldPtr;
          v46 = v18;
          runtime_memmove();
          LODWORD(v20) = v46 + v49;
          HIDWORD(v20) = HIDWORD(v46);
          if ( HIDWORD(v46) < (unsigned int)(v46 + v49) )
          {
            *(runtime_slice *)&et[20] = runtime_growslice(
                                          infoa.array,
                                          (int)v46 + v49,
                                          SHIDWORD(v46),
                                          v49,
                                          (internal_abi_Type *)&RTYPE_uint8);
            array = *(uint8 **)&et[20];
            v20 = *(_QWORD *)&et[24];
          }
          else
          {
            array = infoa.array;
          }

          infoa.array = array;
          v46 = v20;
          runtime_memmove();
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          *(_DWORD *)&et[16] = randomKey.array;
          *(_QWORD *)&et[20] = v43;
          *(_DWORD *)&et[28] = "secret";
          *(_DWORD *)&et[32] = 6;
          memset(&et[36], 0, 12);
          *(_slice_uint8 *)length = crypto_internal_hpke__ptr_hkdfKDF_LabeledExtract(
                                      kdf,
                                      *(_slice_uint8 *)&et[4],
                                      *(_slice_uint8 *)&et[16],
                                      *(string *)&et[28],
                                      *(_slice_uint8 *)&et[36]);
          randomKey.len = length[0];
          v44 = *(_QWORD *)&length[1];
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          *(_DWORD *)&et[36] = infoa.array;
          *(_QWORD *)&et[40] = v46;
          *(_slice_uint8 *)&length[1] = crypto_internal_hpke__ptr_hkdfKDF_LabeledExpand(
                                          kdf,
                                          *(_slice_uint8 *)&et[4],
                                          *(_slice_uint8 *)length,
                                          (string)(*(unsigned int *)"\v\x8A0" | 0x300000000LL),
                                          *(_slice_uint8 *)&et[36],
                                          v59[0]);
          v47 = length[2];
          infoa.len = length[1];
          v48 = length[3];
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          *(_DWORD *)&et[16] = randomKey.len;
          *(_QWORD *)&et[20] = v44;
          v22 = (signed __int32 *)HIDWORD(v44);
          *(_DWORD *)&et[28] = "base_nonce";
          *(_DWORD *)&et[32] = 10;
          *(_DWORD *)&et[36] = infoa.array;
          *(_QWORD *)&et[40] = v46;
          *(_slice_uint8 *)&length[1] = crypto_internal_hpke__ptr_hkdfKDF_LabeledExpand(
                                          kdf,
                                          *(_slice_uint8 *)&et[4],
                                          *(_slice_uint8 *)&et[16],
                                          *(string *)&et[28],
                                          *(_slice_uint8 *)&et[36],
                                          v58[0]);
          hash = kdf->hash;
          if ( kdf->hash - 1 >= 19 )
          {
            *(_DWORD *)et = &RTYPE_string;
            *(_DWORD *)&et[4] = &msg;
            runtime_gopanic(*(interface__0 *)et);
          }

          if ( crypto_digestSizes.len <= hash )
          {
            v33 = kdf->hash;
            runtime_panicIndexU();
          }

          v69 = (uint8 *)length[1];
          v55 = length[3];
          v54 = length[2];
          *(_DWORD *)&et[4] = v73;
          *(_QWORD *)&et[8] = 42949672970LL;
          *(_DWORD *)&et[16] = randomKey.len;
          *(_QWORD *)&et[20] = v44;
          *(_DWORD *)&et[36] = infoa.array;
          *(_QWORD *)&et[40] = v46;
          *(_slice_uint8 *)&length[1] = crypto_internal_hpke__ptr_hkdfKDF_LabeledExpand(
                                          kdf,
                                          *(_slice_uint8 *)&et[4],
                                          *(_slice_uint8 *)&et[16],
                                          (string)(*(unsigned int *)"\x98\x8A0" | 0x300000000LL),
                                          *(_slice_uint8 *)&et[36],
                                          crypto_digestSizes.array[hash]);
          v24 = *v71;
          exporterSecret_array = (uint8 *)length[1];
          v50 = length[2];
          v51 = length[3];
          *(_DWORD *)&et[12] = v24(infoa.len, v47, v48);
          if ( *(_DWORD *)&et[20] )
          {
            memset(&result, 0, 16);
            result._r2 = *(error_0 *)&et[20];
          }
          else
          {
            aead_tab = *(internal_abi_ITab **)&et[12];
            v70 = *(void **)&et[16];
            p_crypto_internal_hpke_Sender = (crypto_internal_hpke_Sender *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_hpke_Sender);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier7();
              cap = (crypto_internal_hpke_dhKEM *)infoa.cap;
              *v22 = infoa.cap;
              v27 = v70;
              v22[1] = (signed __int32)v70;
              v28 = randomKey.array;
              v22[2] = (signed __int32)randomKey.array;
              v29 = v73;
              v22[3] = (signed __int32)v73;
              len = (uint8 *)infoa.len;
              v22[4] = infoa.len;
              v31 = v69;
              v22[5] = (signed __int32)v69;
              v32 = exporterSecret_array;
              v22[6] = (signed __int32)exporterSecret_array;
            }
            else
            {
              cap = (crypto_internal_hpke_dhKEM *)infoa.cap;
              v27 = v70;
              v28 = randomKey.array;
              v29 = v73;
              len = (uint8 *)infoa.len;
              v31 = v69;
              v32 = exporterSecret_array;
            }

            p_crypto_internal_hpke_Sender->kem = cap;
            p_crypto_internal_hpke_Sender->aead.tab = aead_tab;
            p_crypto_internal_hpke_Sender->aead.data = v27;
            *(_QWORD *)&p_crypto_internal_hpke_Sender->sharedSecret.len = v43;
            p_crypto_internal_hpke_Sender->sharedSecret.array = v28;
            p_crypto_internal_hpke_Sender->suiteID.len = 10;
            p_crypto_internal_hpke_Sender->suiteID.cap = 10;
            p_crypto_internal_hpke_Sender->suiteID.array = v29;
            p_crypto_internal_hpke_Sender->key.len = v47;
            p_crypto_internal_hpke_Sender->key.cap = v48;
            p_crypto_internal_hpke_Sender->key.array = len;
            p_crypto_internal_hpke_Sender->baseNonce.len = v54;
            p_crypto_internal_hpke_Sender->baseNonce.cap = v55;
            p_crypto_internal_hpke_Sender->baseNonce.array = v31;
            p_crypto_internal_hpke_Sender->exporterSecret.len = v50;
            p_crypto_internal_hpke_Sender->exporterSecret.cap = v51;
            p_crypto_internal_hpke_Sender->exporterSecret.array = v32;
            result._r0.array = v68;
            result._r0.len = v52;
            result._r0.cap = v53;
            result._r1 = (crypto_internal_hpke_Sender_0 *)p_crypto_internal_hpke_Sender;
            result._r2.tab = nullptr;
            result._r2.data = nullptr;
          }
        }
        else
        {
          *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          *(_DWORD *)(*(_DWORD *)&et[4] + 4) = 19;
          **(_DWORD **)&et[4] = "unsupported AEAD id";
          memset(&result, 0, 16);
          result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r2.data = *(void **)&et[4];
        }
      }
      else
      {
        *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *(_DWORD *)(*(_DWORD *)&et[4] + 4) = 18;
        **(_DWORD **)&et[4] = "unsupported KDF id";
        memset(&result, 0, 16);
        result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r2.data = *(void **)&et[4];
      }
    }
  }
  else
  {
    *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)(*(_DWORD *)&et[4] + 4) = 25;
    **(_DWORD **)&et[4] = "incorrect public key type";
    memset(&result, 0, 16);
    result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r2.data = *(void **)&et[4];
  }

  return result;
}
