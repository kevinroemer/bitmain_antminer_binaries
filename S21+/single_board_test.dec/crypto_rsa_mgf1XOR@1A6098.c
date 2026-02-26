// crypto/rsa.mgf1XOR
void __gostk crypto_rsa_mgf1XOR(_slice_uint8 out, hash_Hash_0 hash, _slice_uint8 seed)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  signed __int32 v6; // r2
  uint8 *v7; // r3
  signed __int32 v8; // r4
  int i; // r5
  int v10; // r5
  int v11; // r5
  int v12; // r5
  int v13; // [sp+18h] [bp-1Ch]
  signed __int32 v14; // [sp+1Ch] [bp-18h]
  int done; // [sp+20h] [bp-14h]
  signed __int32 digest_cap; // [sp+28h] [bp-Ch]
  uint8 *digest_arraya; // [sp+2Ch] [bp-8h]
  uint8 *digest_array; // [sp+2Ch] [bp-8h]
  _4_uint8 *p__4_uint8; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  p__4_uint8 = (_4_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
  v5 = 0;
  v6 = 0;
  v7 = nullptr;
  while ( out.len > v5 )
  {
    done = v5;
    digest_arraya = v7;
    digest_cap = v6;
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))hash.tab[1].Fun[0])(
      hash.data,
      seed.array,
      seed.len,
      seed.cap);
    ((void (__gostk *)(void *, uint8 *, int, int))hash.tab[1].Fun[0])(hash.data, (uint8 *)p__4_uint8, 4, 4);
    digest_array = (uint8 *)((int (__gostk *)(void *, uint8 *, _DWORD, signed __int32))hash.tab[1].Hash)(
                              hash.data,
                              digest_arraya,
                              0,
                              digest_cap);
    ((void (__gostk *)(void *))hash.tab[1].Inter)(hash.data);
    v8 = done;
    for ( i = 0; i < v13 && out.len > v8; ++i )
    {
      if ( out.len <= (unsigned int)v8 )
      {
        runtime_panicIndex();
      }

      out.array[v8++] ^= digest_array[i];
    }

    v10 = (*p__4_uint8)[3];
    (*p__4_uint8)[3] = v10 + 1;
    if ( v10 == 255 )
    {
      v11 = (*p__4_uint8)[2];
      (*p__4_uint8)[2] = v11 + 1;
      if ( v11 == 255 )
      {
        v12 = (*p__4_uint8)[1];
        (*p__4_uint8)[1] = v12 + 1;
        if ( v12 == 255 )
        {
          ++*(_BYTE *)p__4_uint8;
        }
      }
    }

    v5 = v8;
    v6 = v14;
    v7 = digest_array;
  }
}
