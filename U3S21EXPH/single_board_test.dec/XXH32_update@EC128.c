XXH_errorcode __cdecl XXH32_update(XXH32_state_t *state_in, const void *input, size_t len)
{
  U32 v4; // r4
  U32 v5; // r3
  U32 v6; // r4
  U32 v7; // r3
  U32 v8; // r4
  U32 v9; // r3
  U32 v10; // r4
  U32 v11; // r3
  U32 v12; // r3
  U32 v13; // r3
  U32 v14; // r3
  U32 v15; // r3
  U32 v16; // r4
  U32 v17; // r3
  U32 v18; // r4
  U32 v19; // r3
  U32 v20; // r4
  U32 v21; // r3
  U32 v22; // r4
  U32 v23; // r3
  U32 v24; // r3
  U32 v25; // r3
  U32 v26; // r3
  U32 v27; // r3
  U32 v32; // [sp+64h] [bp+64h]
  U32 v33; // [sp+68h] [bp+68h]
  U32 v34; // [sp+6Ch] [bp+6Ch]
  U32 v35; // [sp+70h] [bp+70h]
  char *v36; // [sp+CCh] [bp+CCh]
  char *v37; // [sp+D0h] [bp+D0h]
  char *v38; // [sp+D0h] [bp+D0h]
  uint32_t v39; // [sp+130h] [bp+130h]
  uint32_t v40; // [sp+134h] [bp+134h]
  uint32_t v41; // [sp+138h] [bp+138h]
  uint32_t seed; // [sp+13Ch] [bp+13Ch]
  char *v43; // [sp+198h] [bp+198h]
  char *v44; // [sp+19Ch] [bp+19Ch]
  char *v45; // [sp+19Ch] [bp+19Ch]

  if ( XXH_isLittleEndian() == 1 )
  {
    if ( !input )
    {
      return XXH_ERROR;
    }

    v44 = (char *)input;
    v43 = (char *)input + len;
    state_in->total_len_32 += len;
    state_in->large_len |= state_in->total_len_32 > 15 || len > 15;
    if ( len + state_in->memsize <= 15 )
    {
LABEL_xC1EA:
      XXH_memcpy((char *)state_in->mem32 + state_in->memsize, input, len);
      state_in->memsize += len;
      return XXH_OK;
    }

    if ( state_in->memsize )
    {
      XXH_memcpy((char *)state_in->mem32 + state_in->memsize, input, 16 - state_in->memsize);
      v4 = state_in->v1;
      v5 = XXH_read32(state_in->mem32);
      state_in->v1 = XXH32_round(v4, v5);
      v6 = state_in->v2;
      v7 = XXH_read32(&state_in->mem32[1]);
      state_in->v2 = XXH32_round(v6, v7);
      v8 = state_in->v3;
      v9 = XXH_read32(&state_in->mem32[2]);
      state_in->v3 = XXH32_round(v8, v9);
      v10 = state_in->v4;
      v11 = XXH_read32(&state_in->mem32[3]);
      state_in->v4 = XXH32_round(v10, v11);
      v44 = (char *)input + 16 - state_in->memsize;
      state_in->memsize = 0;
    }

    if ( v43 - 16 >= v44 )
    {
      seed = state_in->v1;
      v41 = state_in->v2;
      v40 = state_in->v3;
      v39 = state_in->v4;
      do
      {
        v12 = XXH_read32(v44);
        seed = XXH32_round(seed, v12);
        v45 = v44 + 4;
        v13 = XXH_read32(v45);
        v41 = XXH32_round(v41, v13);
        v45 += 4;
        v14 = XXH_read32(v45);
        v40 = XXH32_round(v40, v14);
        v45 += 4;
        v15 = XXH_read32(v45);
        v39 = XXH32_round(v39, v15);
        v44 = v45 + 4;
      }
      while ( v43 - 16 >= v44 );

      state_in->v1 = seed;
      state_in->v2 = v41;
      state_in->v3 = v40;
      state_in->v4 = v39;
    }

    if ( v43 > v44 )
    {
      XXH_memcpy(state_in->mem32, v44, v43 - v44);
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
    state_in->total_len_32 += len;
    state_in->large_len |= state_in->total_len_32 > 15 || len > 15;
    if ( len + state_in->memsize <= 15 )
    {
      goto LABEL_xC1EA;
    }

    if ( state_in->memsize )
    {
      XXH_memcpy((char *)state_in->mem32 + state_in->memsize, input, 16 - state_in->memsize);
      v16 = state_in->v1;
      v17 = bswap32(XXH_read32(state_in->mem32));
      state_in->v1 = XXH32_round(v16, v17);
      v18 = state_in->v2;
      v19 = bswap32(XXH_read32(&state_in->mem32[1]));
      state_in->v2 = XXH32_round(v18, v19);
      v20 = state_in->v3;
      v21 = bswap32(XXH_read32(&state_in->mem32[2]));
      state_in->v3 = XXH32_round(v20, v21);
      v22 = state_in->v4;
      v23 = bswap32(XXH_read32(&state_in->mem32[3]));
      state_in->v4 = XXH32_round(v22, v23);
      v37 = (char *)input + 16 - state_in->memsize;
      state_in->memsize = 0;
    }

    if ( v36 - 16 >= v37 )
    {
      v35 = state_in->v1;
      v34 = state_in->v2;
      v33 = state_in->v3;
      v32 = state_in->v4;
      do
      {
        v24 = bswap32(XXH_read32(v37));
        v35 = XXH32_round(v35, v24);
        v38 = v37 + 4;
        v25 = bswap32(XXH_read32(v38));
        v34 = XXH32_round(v34, v25);
        v38 += 4;
        v26 = bswap32(XXH_read32(v38));
        v33 = XXH32_round(v33, v26);
        v38 += 4;
        v27 = bswap32(XXH_read32(v38));
        v32 = XXH32_round(v32, v27);
        v37 = v38 + 4;
      }
      while ( v36 - 16 >= v37 );

      state_in->v1 = v35;
      state_in->v2 = v34;
      state_in->v3 = v33;
      state_in->v4 = v32;
    }

    if ( v36 > v37 )
    {
      XXH_memcpy(state_in->mem32, v37, v36 - v37);
      state_in->memsize = v36 - v37;
    }

    return XXH_OK;
  }
}
