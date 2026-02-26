XXH_errorcode __cdecl XXH64_update(XXH64_state_t *state_in, const void *input, size_t len)
{
  U64 v4; // kr00_8
  U64 v5; // kr08_8
  U64 v6; // kr10_8
  U64 v7; // kr18_8
  U64 v8; // kr20_8
  U64 v9; // kr28_8
  U64 v10; // kr30_8
  U64 v11; // kr38_8
  U64 v12; // kr40_8
  U64 v13; // kr48_8
  U64 v14; // kr50_8
  U64 v15; // kr58_8
  U64 v16; // kr60_8
  U64 v17; // r0
  U64 v18; // kr68_8
  U64 v19; // r0
  U64 v20; // kr70_8
  U64 v21; // r0
  U64 v22; // kr78_8
  U64 v23; // r0
  U64 v24; // r0
  U64 v25; // r0
  U64 v26; // r0
  U64 v27; // r0
  U64 v32; // [sp+60h] [bp+60h]
  U64 v33; // [sp+68h] [bp+68h]
  U64 v34; // [sp+70h] [bp+70h]
  U64 v35; // [sp+78h] [bp+78h]
  char *v36; // [sp+D4h] [bp+D4h]
  char *v37; // [sp+D8h] [bp+D8h]
  char *v38; // [sp+D8h] [bp+D8h]
  U64 v39; // [sp+138h] [bp+138h]
  U64 v40; // [sp+140h] [bp+140h]
  U64 v41; // [sp+148h] [bp+148h]
  U64 v42; // [sp+150h] [bp+150h]
  char *v43; // [sp+1B0h] [bp+1B0h]
  char *v44; // [sp+1B4h] [bp+1B4h]
  char *v45; // [sp+1B4h] [bp+1B4h]

  if ( XXH_isLittleEndian() == 1 )
  {
    if ( !input )
    {
      return XXH_ERROR;
    }

    v44 = (char *)input;
    v43 = (char *)input + len;
    state_in->total_len += len;
    if ( len + state_in->memsize <= 31 )
    {
LABEL_x398E:
      XXH_memcpy((char *)state_in->mem64 + state_in->memsize, input, len);
      state_in->memsize += len;
      return XXH_OK;
    }

    if ( state_in->memsize )
    {
      XXH_memcpy((char *)state_in->mem64 + state_in->memsize, input, 32 - state_in->memsize);
      v4 = state_in->v1;
      v5 = XXH_read64(state_in->mem64);
      state_in->v1 = XXH64_round(v4, v5);
      v6 = state_in->v2;
      v7 = XXH_read64(&state_in->mem64[1]);
      state_in->v2 = XXH64_round(v6, v7);
      v8 = state_in->v3;
      v9 = XXH_read64(&state_in->mem64[2]);
      state_in->v3 = XXH64_round(v8, v9);
      v10 = state_in->v4;
      v11 = XXH_read64(&state_in->mem64[3]);
      state_in->v4 = XXH64_round(v10, v11);
      v44 = (char *)input + 32 - state_in->memsize;
      state_in->memsize = 0;
    }

    if ( v43 >= v44 + 32 )
    {
      v42 = state_in->v1;
      v41 = state_in->v2;
      v40 = state_in->v3;
      v39 = state_in->v4;
      do
      {
        v12 = XXH_read64(v44);
        v42 = XXH64_round(v42, v12);
        v45 = v44 + 8;
        v13 = XXH_read64(v45);
        v41 = XXH64_round(v41, v13);
        v45 += 8;
        v14 = XXH_read64(v45);
        v40 = XXH64_round(v40, v14);
        v45 += 8;
        v15 = XXH_read64(v45);
        v39 = XXH64_round(v39, v15);
        v44 = v45 + 8;
      }
      while ( v43 - 32 >= v44 );

      state_in->v1 = v42;
      state_in->v2 = v41;
      state_in->v3 = v40;
      state_in->v4 = v39;
    }

    if ( v43 > v44 )
    {
      XXH_memcpy(state_in->mem64, v44, v43 - v44);
      state_in->memsize = v43 - v44;
    }

    return XXH_OK;
  }
  else
  {
    if ( !input )
    {
      return XXH_ERROR;
    }

    v37 = (char *)input;
    v36 = (char *)input + len;
    state_in->total_len += len;
    if ( len + state_in->memsize <= 31 )
    {
      goto LABEL_x398E;
    }

    if ( state_in->memsize )
    {
      XXH_memcpy((char *)state_in->mem64 + state_in->memsize, input, 32 - state_in->memsize);
      v16 = state_in->v1;
      v17 = XXH_read64(state_in->mem64);
      state_in->v1 = XXH64_round(v16, __PAIR64__(bswap32(v17), bswap32(HIDWORD(v17))));
      v18 = state_in->v2;
      v19 = XXH_read64(&state_in->mem64[1]);
      state_in->v2 = XXH64_round(v18, __PAIR64__(bswap32(v19), bswap32(HIDWORD(v19))));
      v20 = state_in->v3;
      v21 = XXH_read64(&state_in->mem64[2]);
      state_in->v3 = XXH64_round(v20, __PAIR64__(bswap32(v21), bswap32(HIDWORD(v21))));
      v22 = state_in->v4;
      v23 = XXH_read64(&state_in->mem64[3]);
      state_in->v4 = XXH64_round(v22, __PAIR64__(bswap32(v23), bswap32(HIDWORD(v23))));
      v37 = (char *)input + 32 - state_in->memsize;
      state_in->memsize = 0;
    }

    if ( v36 >= v37 + 32 )
    {
      v35 = state_in->v1;
      v34 = state_in->v2;
      v33 = state_in->v3;
      v32 = state_in->v4;
      do
      {
        v24 = XXH_read64(v37);
        v35 = XXH64_round(v35, __PAIR64__(bswap32(v24), bswap32(HIDWORD(v24))));
        v38 = v37 + 8;
        v25 = XXH_read64(v38);
        v34 = XXH64_round(v34, __PAIR64__(bswap32(v25), bswap32(HIDWORD(v25))));
        v38 += 8;
        v26 = XXH_read64(v38);
        v33 = XXH64_round(v33, __PAIR64__(bswap32(v26), bswap32(HIDWORD(v26))));
        v38 += 8;
        v27 = XXH_read64(v38);
        v32 = XXH64_round(v32, __PAIR64__(bswap32(v27), bswap32(HIDWORD(v27))));
        v37 = v38 + 8;
      }
      while ( v36 - 32 >= v37 );

      state_in->v1 = v35;
      state_in->v2 = v34;
      state_in->v3 = v33;
      state_in->v4 = v32;
    }

    if ( v36 > v37 )
    {
      XXH_memcpy(state_in->mem64, v37, v36 - v37);
      state_in->memsize = v36 - v37;
    }

    return XXH_OK;
  }
}
