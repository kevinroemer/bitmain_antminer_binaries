// internal/bisect.(*Matcher).stack
bool __gostk internal_bisect__ptr_Matcher_stack(internal_bisect_Matcher_0 *m, internal_bisect_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  uintptr *v4; // r0
  uintptr v5; // r2
  int i; // r3
  uint64 v7; // r0
  internal_bisect_Matcher_0 *v8; // r2
  bool v9; // zf
  unsigned __int32 len; // r3
  int j; // r5
  unsigned __int32 v12; // r3
  int ii; // r5
  int v15; // r7
  char v16; // r0
  signed __int32 v17; // r1
  internal_bisect_cond *v18; // r7
  internal_bisect_dedup_0 *v19; // r0
  uintptr *v20; // r0
  int k; // r3
  signed __int32 v22; // r1
  _slice_interface__0 typ; // [sp+4h] [bp-54h]
  _slice_uintptr olda; // [sp+8h] [bp-50h]
  internal_bisect_dedup_0 *old; // [sp+8h] [bp-50h]
  uint64 v26; // [sp+Ch] [bp-4Ch]
  uint64 v27; // [sp+10h] [bp-48h]
  int stk; // [sp+14h] [bp-44h]
  _slice_uintptr stka; // [sp+14h] [bp-44h]
  int n; // [sp+28h] [bp-30h]
  uint64 v31; // [sp+2Ch] [bp-2Ch]
  uintptr base; // [sp+34h] [bp-24h]
  internal_bisect_dedup_0 *d; // [sp+38h] [bp-20h]
  void **ptr; // [sp+3Ch] [bp-1Ch]
  _DWORD v35[3]; // [sp+40h] [bp-18h] BYREF
  _DWORD v36[2]; // [sp+4Ch] [bp-Ch] BYREF
  uintptr (*array)[16]; // [sp+54h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  olda.array = (uintptr *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uintptr);
  array = (uintptr (*)[16])olda.array;
  *(_QWORD *)&olda.len = 68719476752LL;
  stk = runtime_callers(2, olda);
  if ( stk <= 1 )
  {
    return 0;
  }

  if ( (unsigned int)stk > 16 )
  {
    runtime_panicSliceAlen();
  }

  v4 = (uintptr *)array;
  v5 = (*array)[0];
  for ( i = 0; i < stk; ++i )
  {
    v4[i] -= v5;
  }

  n = stk;
  base = v5;
  v35[0] = v4;
  v35[1] = stk;
  v35[2] = 16;
  v36[0] = &RTYPE__slice_uintptr;
  v36[1] = v35;
  typ.array = (interface__0 *)v36;
  *(_QWORD *)&typ.len = 4294967297LL;
  v27 = internal_bisect_Hash(typ);
  v7 = v27;
  v8 = m;
  v9 = m == nullptr;
  if ( m )
  {
    if ( m->quiet )
    {
      v9 = m == nullptr;
    }
    else
    {
      len = m->list.len;
      for ( j = len - 1; ; --j )
      {
        if ( j < 0 )
        {
          v9 = m == nullptr;
          goto LABEL_x3628;
        }

        if ( j >= len )
        {
          v22 = m->list.len;
          runtime_panicIndex();
        }

        v18 = &m->list.array[j];
        if ( HIDWORD(v18->bits) == (HIDWORD(v18->mask) & HIDWORD(v27))
          && LODWORD(v18->bits) == (v18->mask & (unsigned int)v27) )
        {
          break;
        }
      }

      if ( v18->result )
      {
        v31 = v27;
        while ( 1 )
        {
          ptr = &v8->dedup.v;
          sync_atomic_LoadPointer();
          v19 = old;
          if ( old )
          {
            break;
          }

          d = (internal_bisect_dedup_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_bisect_dedup);
          if ( sync_atomic_CompareAndSwapPointer(ptr, nullptr, d) )
          {
            v19 = d;
            break;
          }

          v8 = m;
        }

        if ( m->verbose )
        {
          if ( internal_bisect__ptr_dedup_seen(v19, v27) )
          {
            v8 = m;
            v9 = m == nullptr;
          }
          else
          {
            v20 = (uintptr *)array;
            for ( k = 0; k < n; ++k )
            {
              v20[k] += base;
            }

            v26 = v27;
            stka.array = v20 + 1;
            stka.len = n - 1;
            stka.cap = 15;
            internal_bisect_printStack(w, v26, stka);
            v9 = m == nullptr;
            v8 = m;
          }
        }

        else if ( internal_bisect__ptr_dedup_seenLossy(v19, v27) )
        {
          v8 = m;
          v9 = m == nullptr;
        }
        else
        {
          internal_bisect_PrintMarker(w, v27);
          v9 = m == nullptr;
          v8 = m;
        }

        v7 = v31;
      }
      else
      {
        v9 = m == nullptr;
      }
    }
  }

LABEL_x3628:
  if ( v9 )
  {
    return 1;
  }

  v12 = v8->list.len;
  for ( ii = v12 - 1; ii >= 0; --ii )
  {
    if ( ii >= v12 )
    {
      v17 = v8->list.len;
      runtime_panicIndex();
    }

    v15 = (int)&v8->list.array[ii];
    if ( *(_DWORD *)(v15 + 12) == (HIDWORD(v7) & *(_DWORD *)(v15 + 4))
      && *(_DWORD *)(v15 + 8) == ((unsigned int)v7 & *(_DWORD *)v15) )
    {
      v16 = *(_BYTE *)(v15 + 16);
      return v16 ^ v8->enable ^ 1;
    }
  }

  v16 = 0;
  return v16 ^ v8->enable ^ 1;
}
