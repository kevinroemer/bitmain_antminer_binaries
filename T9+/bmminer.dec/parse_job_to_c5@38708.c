// local variable allocation has failed, the output may be wrong!
int __fastcall parse_job_to_c5(unsigned __int8 **buf, pool *pool, unsigned int id)
{
  bool clean; // r3
  int nonce2_offset; // r2
  unsigned __int8 *coinbase; // r11
  unsigned int n2size; // r0
  size_t coinbase_len; // r10
  unsigned __int8 *v9; // r1
  size_t v10; // r2
  int v11; // r0
  int v12; // r1
  int merkles; // r5
  size_t v14; // r4
  size_t v15; // r8
  unsigned __int8 *v16; // r0
  unsigned __int8 *v17; // r6
  unsigned __int8 *v18; // r10
  int v19; // r12
  unsigned __int8 **v20; // r11
  unsigned __int8 *v21; // t1
  int v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r1
  int v29; // r0
  unsigned __int8 *v30; // r3
  int v31; // t1
  const char *v32; // r2
  __int16 v33; // r1
  unsigned __int8 *v34; // r0
  uint64_t nonce2; // [sp+10h] [bp-85Ch] BYREF
  _BYTE src[80]; // [sp+18h] [bp-854h] OVERLAPPED BYREF
  char tmp42[2052]; // [sp+68h] [bp-804h] BYREF

  clean = pool->swork.clean;
  *(_DWORD *)&src[12] = id;
  strcpy(src, "R");
  src[9] = src[9] & 0xFE | clean | 2;
  src[8] = pool_send_nu_14203;
  src[10] = 15;
  hex2bin(&src[16], pool->bbversion, 4u);
  hex2bin(&src[20], pool->prev_hash, 32u);
  hex2bin(&src[56], pool->nbit, 4u);
  hex2bin(&src[52], pool->ntime, 4u);
  nonce2_offset = pool->nonce2_offset;
  coinbase = pool->coinbase;
  n2size = pool->n2size;
  coinbase_len = pool->coinbase_len;
  v9 = &coinbase[nonce2_offset];
  nonce2 = pool->nonce2;
  *(_WORD *)&src[62] = nonce2_offset;
  v10 = n2size;
  *(_WORD *)&src[60] = coinbase_len;
  *(_WORD *)&src[64] = n2size;
  v11 = *(_DWORD *)v9;
  v12 = *((_DWORD *)v9 + 1);
  *(_DWORD *)&src[72] = v11;
  *(_DWORD *)&src[76] = v12;
  memcpy(&src[72], &nonce2, v10);
  merkles = pool->merkles;
  *(_WORD *)&src[66] = merkles;
  v14 = coinbase_len + 32 * merkles;
  v15 = v14 + 82;
  v16 = (unsigned __int8 *)malloc(v14 + 82);
  v17 = v16;
  if ( !v16 )
  {
    strcpy(tmp42, "Failed to malloc tmp_buf");
    applog(3, tmp42, 1);
    quit(1);
  }

  *(_DWORD *)&src[4] = v14 + 74;
  memset(v16, 0, v14 + 82);
  memcpy(v17, src, 80u);
  memcpy(v17 + 80, coinbase, coinbase_len);
  if ( merkles > 0 )
  {
    v18 = &v17[coinbase_len + 80];
    v19 = 0;
    v20 = pool->swork.merkle_bin - 1;
    do
    {
      v21 = v20[1];
      ++v20;
      ++v19;
      v22 = *((_DWORD *)v21 + 1);
      v23 = *((_DWORD *)v21 + 2);
      v24 = *((_DWORD *)v21 + 3);
      *(_DWORD *)v18 = *(_DWORD *)v21;
      *((_DWORD *)v18 + 1) = v22;
      *((_DWORD *)v18 + 2) = v23;
      *((_DWORD *)v18 + 3) = v24;
      v25 = *((_DWORD *)v21 + 5);
      v26 = *((_DWORD *)v21 + 6);
      v27 = *((_DWORD *)v21 + 7);
      *((_DWORD *)v18 + 4) = *((_DWORD *)v21 + 4);
      *((_DWORD *)v18 + 5) = v25;
      *((_DWORD *)v18 + 6) = v26;
      *((_DWORD *)v18 + 7) = v27;
      v18 += 32;
    }
    while ( v19 != merkles );
  }

  if ( (unsigned __int16)v15 == 2 )
  {
    v33 = -1;
  }
  else
  {
    v28 = 255;
    v29 = 255;
    v30 = v17;
    do
    {
      v31 = *v30++;
      v32 = &_PRETTY_FUNCTION___14401[v31 ^ v29];
      v29 = v28 ^ *((unsigned __int8 *)v32 + 1976);
      v28 = *((unsigned __int8 *)v32 + 2232);
    }
    while ( v30 != &v17[(unsigned __int16)(v14 + 79) + 1] );

    v33 = v29 | ((_WORD)v28 << 8);
  }

  *(_WORD *)&v17[v14 + 80] = v33;
  ++pool_send_nu_14203;
  v34 = (unsigned __int8 *)malloc(v14 + 82);
  *buf = v34;
  memcpy(v34, v17, v15);
  memcpy(last_job_buffer, v17, v15);
  free(v17);
  return v14 + 82;
}
