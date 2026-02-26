// vendor/golang.org/x/crypto/chacha20.(*Cipher).XORKeyStream
void __gostk vendor_golang_org_x_crypto_chacha20__ptr_Cipher_XORKeyStream(
        vendor_golang_org_x_crypto_chacha20_Cipher *s,
        _slice_uint8 dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r1
  uint8 *array; // r3
  uint8 *v7; // r4
  vendor_golang_org_x_crypto_chacha20_Cipher *v8; // r5
  signed __int32 v9; // r6
  uint8 *overflow; // r7
  signed __int32 v11; // r0
  signed __int32 i; // r2
  unsigned __int32 cap; // r0
  unsigned __int32 v14; // r2
  int v15; // r6
  bool v16; // cf
  bool v17; // r6
  unsigned int v18; // r6
  unsigned __int32 v19; // r7
  uint8 *v20; // r3
  uint8 *buf; // r1
  signed int v22; // r4
  uint8 *v23; // r0
  unsigned int v24; // r0
  unsigned int v25; // r1
  uint8 *v26; // r1
  uint8 *v27; // r1
  int v28; // r0
  unsigned __int32 v29; // r7
  signed __int32 v30; // r8
  interface__0 e; // [sp+4h] [bp-44h]
  interface__0 ea; // [sp+4h] [bp-44h]
  interface__0 eb; // [sp+4h] [bp-44h]
  _slice_uint8 e_4; // [sp+8h] [bp-40h]
  _slice_uint8 e_4a; // [sp+8h] [bp-40h]
  _slice_uint8 e_4b; // [sp+8h] [bp-40h]
  _slice_uint8 v37; // [sp+14h] [bp-34h]
  _slice_uint8 v38; // [sp+14h] [bp-34h]
  _slice_uint8 v39; // [sp+14h] [bp-34h]
  signed __int32 src_cap_0; // [sp+20h] [bp-28h]
  int full; // [sp+24h] [bp-24h]
  signed __int32 dst_cap_0; // [sp+28h] [bp-20h]
  signed __int32 src_len_0a; // [sp+30h] [bp-18h]
  signed __int32 src_len_0; // [sp+30h] [bp-18h]
  signed __int32 src_len_0b; // [sp+30h] [bp-18h]
  signed __int32 src_len_0c; // [sp+30h] [bp-18h]
  uint8 *dst_array_0; // [sp+38h] [bp-10h]
  uint8 *v48; // [sp+3Ch] [bp-Ch]
  uint8 *v49; // [sp+40h] [bp-8h]
  uint8 *v50; // [sp+44h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = src.len;
  if ( src.len )
  {
    if ( dst.len >= src.len )
    {
      array = dst.array;
      v7 = src.array;
      if ( dst.array == src.array || &src.array[src.len - 1] < dst.array )
      {
        goto LABEL_x9BA8;
      }

      if ( &dst.array[src.len - 1] < src.array )
      {
        v7 = src.array;

LABEL_x9BA8:
        v8 = s;
        v9 = s->len;
        if ( !v9 )
        {
          cap = src.cap;
          v14 = dst.cap;
          goto LABEL_x9C10;
        }

        if ( (unsigned int)(64 - v9) > 64 )
        {
          runtime_panicSliceB();
        }

        overflow = &s->buf[(64 - v9) & (-v9 >> 31)];
        v11 = src.len;
        if ( src.len >= v9 )
        {
          len = s->len;
        }

        if ( src.len <= (unsigned int)(len - 1) )
        {
          runtime_panicIndex();
        }

        for ( i = 0; ; ++i )
        {
          if ( i >= len )
          {
            s->len -= len;
            v14 = dst.cap - len;
            v29 = src.cap - len;
            v30 = len & ((len - src.cap) >> 31);
            array += len & ((len - dst.cap) >> 31);
            len = v11 - len;
            v7 += v30;
            cap = v29;

LABEL_x9C10:
            if ( !len )
            {
              return;
            }

            overflow = (uint8 *)s->overflow;
            if ( !s->overflow )
            {
              v15 = (((unsigned __int64)(len + 63LL) >> 6) + s->counter) >> 32;
              overflow = (uint8 *)(((len + 63LL) >> 6) + s->counter);
              v16 = v15 != 0;
              v17 = v15 == 1;
              if ( (overflow == nullptr || !v17) && (v17 || !v16) )
              {
                if ( v17 && overflow == nullptr )
                {
                  s->overflow = 1;
                }

                v18 = len - (len & 0x3F);
                if ( (int)v18 > 0 )
                {
                  if ( v14 < v18 )
                  {
                    runtime_panicSliceAcap();
                  }

                  if ( cap < v18 )
                  {
                    runtime_panicSliceAcap();
                  }

                  full = len - (len & 0x3F);
                  src_cap_0 = cap;
                  src_len_0a = len;
                  dst_array_0 = array;
                  dst_cap_0 = v14;
                  e_4.array = array;
                  *(_QWORD *)&e_4.len = __PAIR64__(v14, full);
                  v37.array = v7;
                  *(_QWORD *)&v37.len = __PAIR64__(cap, full);
                  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_xorKeyStreamBlocksGeneric(s, e_4, v37);
                  cap = src_cap_0;
                  len = src_len_0a;
                  v14 = dst_cap_0;
                  array = dst_array_0;
                  v8 = s;
                  v18 = full;
                }

                if ( len < v18 )
                {
                  runtime_panicSliceB();
                }

                v19 = len - v18;
                src_len_0 = len - v18;
                v50 = &array[v18 & ((int)(v18 - v14) >> 31)];
                v20 = &v7[v18 & ((int)(v18 - cap) >> 31)];
                if ( v8->counter != -1 && ((unsigned __int64)v8->counter + 1) >> 32 == 1
                  || (unsigned int)(((unsigned __int64)v8->counter + 1) >> 32) > 1 )
                {
                  buf = v8->buf;
                  do
                  {
                    *buf++ = 0;
                  }
                  while ( (int)buf <= (int)&v8->buf[63] );

                  v22 = (v19 + ((unsigned int)((int)(v19 + 63) >> 31) >> 26) + 63) & 0xFFFFFFC0;
                  if ( (unsigned int)(64 - v22) > 64 )
                  {
                    runtime_panicSliceB();
                  }

                  v23 = &v8->buf[(64 - v22) & (-v22 >> 31)];
                  v48 = v23;
                  if ( v23 != v20 )
                  {
                    runtime_memmove();
                    v23 = &v8->buf[(64 - v22) & (-v22 >> 31)];
                    v8 = s;
                  }

                  e_4a.array = v23;
                  e_4a.len = (v19 + ((unsigned int)((int)(v19 + 63) >> 31) >> 26) + 63) & 0xFFFFFFC0;
                  e_4a.cap = e_4a.len;
                  *(_QWORD *)&v38.array = __PAIR64__(e_4a.len, (unsigned int)v23);
                  v38.cap = e_4a.len;
                  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_xorKeyStreamBlocksGeneric(v8, e_4a, v38);
                  v24 = (v19 + ((unsigned int)((int)(v19 + 63) >> 31) >> 26) + 63) & 0xFFFFFFC0;
                  v25 = v24;
                  if ( v22 >= src_len_0 )
                  {
                    v24 = src_len_0;
                  }

                  if ( v48 != v50 )
                  {
                    src_len_0b = v24;
                    runtime_memmove();
                    v24 = src_len_0b;
                    v25 = (v19 + ((unsigned int)((int)(v19 + 63) >> 31) >> 26) + 63) & 0xFFFFFFC0;
                  }

                  s->len = v25 - v24;
                }

                else if ( v19 )
                {
                  v26 = v8->buf;
                  v49 = v8->buf;
                  do
                  {
                    *v26++ = 0;
                  }
                  while ( (int)v26 <= (int)&v8->buf[63] );

                  v27 = v8->buf;
                  if ( v49 != v20 )
                  {
                    runtime_memmove();
                    v27 = v8->buf;
                    v8 = s;
                  }

                  e_4b.array = v27;
                  *(_QWORD *)&e_4b.len = 274877907008LL;
                  v39.array = v27;
                  *(_QWORD *)&v39.len = 274877907008LL;
                  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_xorKeyStreamBlocksGeneric(v8, e_4b, v39);
                  v28 = src_len_0;
                  if ( src_len_0 > 64 )
                  {
                    v28 = 64;
                  }

                  if ( v49 != v50 )
                  {
                    src_len_0c = v28;
                    runtime_memmove();
                    v28 = src_len_0c;
                  }

                  s->len = 64 - v28;
                }

                return;
              }
            }

            e._type = (internal_abi_Type *)&RTYPE_string;
            e.data = &::buf.t;
            runtime_gopanic(e);
          }

          array[i] = v7[i] ^ overflow[i];
        }
      }

      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = &::buf.z.l4;
      runtime_gopanic(ea);
    }

    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = &::buf.z.l3;
    runtime_gopanic(eb);
  }
}
