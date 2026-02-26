// runtime.fpunwindExpand
int __gostk runtime_fpunwindExpand(_slice_uintptr dst, _slice_uintptr pcBuf)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  signed __int32 v5; // r0
  signed __int32 v6; // r2
  unsigned __int8 v7; // r3
  signed __int32 len; // r0
  signed __int32 v9; // r1
  unsigned __int8 v10; // r2
  uintptr *array; // r0
  signed __int32 v12; // r1
  runtime_inlineFrame r1; // kr00_8
  unsigned __int8 funcID; // r5
  int v15; // r11
  runtime_funcInfo_1 f; // [sp+8h] [bp-48h]
  retval_8B56C v17; // [sp+10h] [bp-40h]
  unsigned __int8 lastFuncID; // [sp+27h] [bp-29h]
  uintptr v19; // [sp+28h] [bp-28h]
  uintptr retPC; // [sp+2Ch] [bp-24h]
  signed __int32 v21; // [sp+30h] [bp-20h]
  signed __int32 v22; // [sp+38h] [bp-18h]
  int v23; // [sp+3Ch] [bp-14h]
  runtime_inlineUnwinder u; // [sp+40h] [bp-10h] BYREF
  char *v25; // [sp+4Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !pcBuf.len )
  {
    return 0;
  }

  if ( *pcBuf.array == -1 )
  {
    len = pcBuf.len - 1;
    if ( dst.len <= pcBuf.len - 1 )
    {
      len = dst.len;
    }

    if ( dst.array != (uintptr *)((char *)pcBuf.array + (((1 - pcBuf.cap) >> 31) & 4)) )
    {
      v23 = len;
      runtime_memmove();
      return v23;
    }

    return len;
  }
  else
  {
    v21 = 0;
    v19 = *pcBuf.array;
    v4 = (char *)pcBuf.array + (((1 - pcBuf.cap) >> 31) & 4);
    v25 = v4;
    v5 = pcBuf.len - 1;
    v6 = 0;
    v7 = 0;
    while ( v6 < v5 )
    {
      v22 = v6;
      lastFuncID = v7;
      retPC = *(_DWORD *)&v4[4 * v6];
      f = runtime_findfunc(retPC - 1);
      if ( f._func )
      {
        v17 = runtime_newInlineUnwinder(f, retPC - 1);
        u = v17._r0;
        array = dst.array;
        v12 = dst.len;
        v10 = lastFuncID;
        r1 = v17._r1;
        while ( r1.pc )
        {
          if ( r1.index >= 0 )
          {
            if ( r1.index >= 1048576u )
            {
              runtime_panicIndex();
            }

            v15 = *(char *)u.inlTree;
            funcID = (*u.inlTree)[r1.index].funcID;
          }

          else if ( u.f._func )
          {
            funcID = u.f._func->funcID;
          }
          else
          {
            funcID = 0;
          }

          if ( funcID != 22 || v10 == 10 || v10 == 19 || v10 == 15 )
          {
            if ( v19 )
            {
              --v19;
            }

            else if ( v12 > v21 )
            {
              if ( v12 <= (unsigned int)v21 )
              {
                runtime_panicIndex();
              }

              array[v21++] = r1.pc + 1;
            }

            if ( v12 <= v21 )
            {
              return v21;
            }
          }

          r1 = runtime__ptr_inlineUnwinder_next(&u, r1);
          array = dst.array;
          v12 = dst.len;
          v10 = funcID;
        }
      }
      else
      {
        if ( v19 )
        {
          --v19;
          v9 = dst.len;
        }
        else
        {
          v9 = dst.len;
          if ( dst.len > v21 )
          {
            if ( dst.len <= (unsigned int)v21 )
            {
              runtime_panicIndex();
            }

            dst.array[v21++] = retPC;
          }
        }

        if ( v9 <= v21 )
        {
          return v21;
        }

        v10 = lastFuncID;
      }

      v5 = pcBuf.len - 1;
      v4 = v25;
      v7 = v10;
      v6 = v22 + 1;
    }

    return v21;
  }
}
