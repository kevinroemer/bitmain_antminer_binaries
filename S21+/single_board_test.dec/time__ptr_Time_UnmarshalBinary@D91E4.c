// time.(*Time).UnmarshalBinary
error_0 __gostk time__ptr_Time_UnmarshalBinary(time_Time *t, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  int v4; // r4
  int v5; // r0
  signed __int32 v6; // r6
  uint8 *v7; // r7
  int v8; // r3
  signed __int32 v9; // r6
  time_Location **v10; // r8
  int v11; // r3
  uint8 *v12; // r9
  signed __int32 v13; // r5
  unsigned int v14; // r2
  uint8 *v15; // r6
  int v16; // r5
  int v17; // r9
  char wall; // t1
  int v19; // r0
  int v20; // r3
  int v21; // r2
  _ptr_time_Location loc; // r0
  time_Location *v23; // r0
  time_Location *v24; // r0
  time_Time *v25; // r1
  time_Location *v26; // r0
  time_Time *v27; // r1
  _DWORD *dst; // [sp+8h] [bp-38h]
  int64 dsta; // [sp+8h] [bp-38h]
  _DWORD *dstb; // [sp+8h] [bp-38h]
  _DWORD *dstc; // [sp+8h] [bp-38h]
  retval_DA6CC v32; // [sp+10h] [bp-30h]
  error_0 result; // [sp+54h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( data.len )
  {
    v4 = *data.array;
    if ( v4 == 1 || v4 == 2 )
    {
      if ( v4 == 2 )
      {
        v5 = 16;
      }
      else
      {
        v5 = 15;
      }

      if ( data.len == v5 )
      {
        v6 = ((1 - data.cap) >> 31) & 1;
        v7 = &data.array[v6];
        if ( (unsigned int)(data.len - 1) <= 7 )
        {
          runtime_panicIndex();
        }

        v8 = data.array[v6];
        v9 = ((9 - data.cap) >> 31) & 8;
        v10 = (time_Location **)_byteswap_ulong(*((_DWORD *)v7 + 1));
        v11 = v7[3] | (v7[2] << 8) | (v7[1] << 16) | (v8 << 24);
        v12 = &v7[v9];
        if ( (unsigned int)(data.len - 9) <= 3 )
        {
          runtime_panicIndex();
        }

        v13 = ((13 - data.cap) >> 31) & 4;
        v14 = _byteswap_ulong(*(_DWORD *)&v7[v9]);
        v15 = &v12[v13];
        if ( (unsigned int)(data.len - 13) <= 1 )
        {
          runtime_panicIndex();
        }

        v16 = (__int16)_byteswap_ushort(*(_WORD *)&v12[v13]);
        v17 = 60 * v16;
        if ( v4 == 2 )
        {
          if ( (unsigned int)(data.len - 13) <= 2 )
          {
            runtime_panicIndex();
          }

          v17 = v15[2] + 60 * v16;
        }

        wall = t->wall;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbZero((internal_abi_Type *)&RTYPE_time_Time, t);
        }

        v19 = ((int (__fastcall *)(_DWORD))loc_8ECBC)(0);
        t->wall = v21;
        LODWORD(t->ext) = v10;
        HIDWORD(t->ext) = v20;
        if ( v17 == -60 )
        {
          if ( (t->wall & -9223372036854775808LL) != 0LL )
          {
            t->ext = __PAIR64__(
                       (unsigned int)((__int64)t->wall >> 31) >> 31,
                       (LODWORD(t->wall) >> 30) & 1 | (2 * ((__int64)t->wall >> 31)))
                   + 59453308800LL;
            LODWORD(t->wall) &= 1073741823u;
            HIDWORD(t->wall) = v19;
          }

          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            loc = t->loc;
            runtime_gcWriteBarrier1();
            *v10 = v23;
          }

          t->loc = nullptr;
        }
        else
        {
          if ( (t->wall & -9223372036854775808LL) != 0LL )
          {
            v20 = (__PAIR64__(
                     (unsigned int)((__int64)t->wall >> 31) >> 31,
                     (LODWORD(t->wall) >> 30) & 1 | (2 * ((__int64)t->wall >> 31)))
                 + 59453308800LL) >> 32;
            v10 = (time_Location **)(((LODWORD(t->wall) >> 30) & 1 | (2 * ((__int64)t->wall >> 31))) - 676233344);
          }

          LODWORD(dsta) = v10 - 501513664;
          HIDWORD(dsta) = __CFADD__(v10, -2006054656) + v20 - 15;
          v32 = time__ptr_Location_lookup(time_Local, dsta);
          if ( *(_DWORD *)&v32.isDST == v32.offset )
          {
            v24 = time_Local;
            if ( time_Local == &time_utcLoc )
            {
              v24 = nullptr;
            }

            v25 = t;
            if ( (t->wall & -9223372036854775808LL) != 0LL )
            {
              t->ext = __PAIR64__(
                         (unsigned int)((__int64)t->wall >> 31) >> 31,
                         (LODWORD(t->wall) >> 30) & 1 | (2 * ((__int64)t->wall >> 31)))
                     + 59453308800LL;
              t->wall = t->wall & 0x3FFFFFFF;
            }

            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v10 = v24;
              v10[1] = v25->loc;
            }

            v25->loc = v24;
          }
          else
          {
            v26 = time_FixedZone(0, *(int *)&v32.isDST);
            if ( v26 == &time_utcLoc )
            {
              v26 = nullptr;
            }

            v27 = t;
            if ( (t->wall & -9223372036854775808LL) != 0LL )
            {
              t->ext = __PAIR64__(
                         (unsigned int)((__int64)t->wall >> 31) >> 31,
                         (LODWORD(t->wall) >> 30) & 1 | (2 * ((__int64)t->wall >> 31)))
                     + 59453308800LL;
              t->wall = t->wall & 0x3FFFFFFF;
            }

            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v10 = v26;
              v10[1] = v27->loc;
            }

            v27->loc = v26;
          }
        }

        result.tab = nullptr;
        result.data = nullptr;
      }
      else
      {
        dstb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        dstb[1] = 36;
        *dstb = "Time.UnmarshalBinary: invalid length";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = dstb;
      }
    }
    else
    {
      dst = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      dst[1] = 41;
      *dst = "Time.UnmarshalBinary: unsupported version";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = dst;
    }
  }
  else
  {
    dstc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    dstc[1] = 29;
    *dstc = "Time.UnmarshalBinary: no data";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = dstc;
  }

  return result;
}
