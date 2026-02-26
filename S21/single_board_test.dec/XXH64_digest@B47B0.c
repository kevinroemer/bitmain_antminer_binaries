unsigned __int64 __cdecl XXH64_digest(const XXH64_state_t *state_in)
{
  U64 v1; // r0
  U64 v2; // r0
  U64 v3; // r0
  uint64_t total_len; // kr10_8
  __int64 v6; // r10
  __int64 v7; // r8
  U64 v8; // r0
  U64 v9; // r0
  U64 v10; // r0
  uint64_t v11; // kr28_8
  __int64 v13; // [sp+8h] [bp+0h]
  __int64 v14; // [sp+10h] [bp+8h]
  __int64 v15; // [sp+18h] [bp+10h]
  __int64 v16; // [sp+20h] [bp+18h]
  __int64 v17; // [sp+28h] [bp+20h]
  U64 v19; // [sp+38h] [bp+30h]
  U64 v20; // [sp+40h] [bp+38h]
  signed __int64 v21; // [sp+48h] [bp+40h]
  signed __int64 v22; // [sp+50h] [bp+48h]
  signed __int64 v23; // [sp+58h] [bp+50h]
  U64 v24; // [sp+68h] [bp+60h]
  signed __int64 v25; // [sp+70h] [bp+68h]
  signed __int64 v26; // [sp+78h] [bp+70h]
  signed __int64 v27; // [sp+80h] [bp+78h]
  signed __int64 v28; // [sp+88h] [bp+80h]

  if ( XXH_isLittleEndian() == 1 )
  {
    if ( state_in->total_len >= 32 )
    {
      v28 = state_in->v1;
      v27 = state_in->v2;
      v26 = state_in->v3;
      v25 = state_in->v4;
      HIDWORD(v17) = v28 >> 31;
      LODWORD(v17) = (2 * v28) | (HIDWORD(v28) >> 31);
      HIDWORD(v16) = v27 >> 25;
      LODWORD(v16) = ((_DWORD)v27 << 7) | (HIDWORD(v27) >> 25);
      HIDWORD(v15) = v26 >> 20;
      LODWORD(v15) = ((_DWORD)v26 << 12) | (HIDWORD(v26) >> 20);
      HIDWORD(v14) = v25 >> 14;
      LODWORD(v14) = ((_DWORD)v25 << 18) | (HIDWORD(v25) >> 14);
      v1 = XXH64_mergeRound(v14 + v15 + v17 + v16, v28);
      v2 = XXH64_mergeRound(v1, v27);
      v3 = XXH64_mergeRound(v2, v26);
      v24 = XXH64_mergeRound(v3, v25);
    }
    else
    {
      v24 = state_in->v3 + 2870177450012600261LL;
    }

    total_len = state_in->total_len;
    return XXH64_finalize(
             state_in->total_len + v24,
             state_in->mem64,
             state_in->total_len,
             XXH_littleEndian,
             XXH_aligned);
  }
  else
  {
    if ( state_in->total_len >= 32 )
    {
      v23 = state_in->v1;
      v22 = state_in->v2;
      v21 = state_in->v3;
      v20 = state_in->v4;
      HIDWORD(v13) = v23 >> 31;
      LODWORD(v13) = (2 * v23) | (HIDWORD(v23) >> 31);
      HIDWORD(v6) = v22 >> 25;
      LODWORD(v6) = (HIDWORD(v22) >> 25) | ((_DWORD)v22 << 7);
      HIDWORD(v7) = v21 >> 20;
      LODWORD(v7) = (HIDWORD(v21) >> 20) | ((_DWORD)v21 << 12);
      v8 = XXH64_mergeRound(v13 + v6 + v7 + ((v20 << 18) | (HIDWORD(v20) >> 14)), v23);
      v9 = XXH64_mergeRound(v8, v22);
      v10 = XXH64_mergeRound(v9, v21);
      v19 = XXH64_mergeRound(v10, v20);
    }
    else
    {
      v19 = state_in->v3 + 2870177450012600261LL;
    }

    v11 = state_in->total_len;
    return XXH64_finalize(state_in->total_len + v19, state_in->mem64, state_in->total_len, XXH_bigEndian, XXH_aligned);
  }
}
