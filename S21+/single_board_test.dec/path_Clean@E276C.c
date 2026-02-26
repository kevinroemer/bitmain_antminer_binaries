// path.Clean
string __gostk path_Clean(string path)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r4
  int v4; // r5
  int len; // r3
  __int32 v6; // r1
  int v7; // r0
  int w; // r1
  int v9; // r7
  unsigned int v10; // r8
  int v11; // r9
  int v12; // r7
  bool v13; // zf
  string v14; // r0
  uint8 v15; // r7
  uint8 v16; // r8
  uint8 *v17; // [sp+10h] [bp-3Ch]
  uint8 *v18; // [sp+10h] [bp-3Ch]
  uint8 *v19; // [sp+10h] [bp-3Ch]
  uint8 *v20; // [sp+10h] [bp-3Ch]
  uint8 *v21; // [sp+10h] [bp-3Ch]
  uint8 *v22; // [sp+10h] [bp-3Ch]
  int r; // [sp+1Ch] [bp-30h]
  int dotdot; // [sp+20h] [bp-2Ch]
  int v25; // [sp+24h] [bp-28h]
  signed __int32 v26; // [sp+28h] [bp-24h]
  signed __int32 v27; // [sp+28h] [bp-24h]
  signed __int32 v28; // [sp+28h] [bp-24h]
  signed __int32 v29; // [sp+28h] [bp-24h]
  signed __int32 v30; // [sp+28h] [bp-24h]
  int v31; // [sp+2Ch] [bp-20h]
  int v32; // [sp+30h] [bp-1Ch]
  path_lazybuf out; // [sp+34h] [bp-18h] BYREF
  string result; // [sp+58h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !path.len )
  {
    result.str = (uint8 *)".";
    result.len = 1;
    return result;
  }

  str = path.str;
  v4 = *path.str;
  v32 = v4;
  ((void (__fastcall *)(_DWORD, path_lazybuf *))loc_8ECB8)(0, &out);
  out.s.str = path.str;
  out.s.len = len;
  if ( v4 != 47 )
  {
    v7 = 0;
    goto LABEL_x2888;
  }

  if ( out.buf.array )
  {
    goto LABEL_x284C;
  }

  if ( len <= 0 || *path.str != 47 )
  {
    v17 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
    v6 = path.len;
    out.buf.len = path.len;
    out.buf.cap = path.len;
    out.buf.array = v17;
    if ( out.s.len < (unsigned int)out.w )
    {
      runtime_panicSliceAlen();
    }

    if ( out.s.str != v17 )
    {
      runtime_memmove();
      v6 = path.len;
    }

    len = v6;
    str = path.str;

LABEL_x284C:
    if ( out.buf.len <= (unsigned int)out.w )
    {
      runtime_panicIndex();
    }

    out.buf.array[out.w++] = 47;
    goto LABEL_x2878;
  }

  out.w = 1;

LABEL_x2878:
  v7 = 1;

LABEL_x2888:
  w = v7;
  while ( len > v7 )
  {
    if ( len <= (unsigned int)v7 )
    {
      runtime_panicIndex();
    }

    v9 = str[v7];
    if ( v9 == 47 )
    {
      v10 = v7 + 1;
      goto LABEL_x28A4;
    }

    if ( v9 != 46 )
    {
      v13 = v4 == 47;

LABEL_x2C1C:
      dotdot = w;
      if ( v13 )
      {
        if ( out.w == 1 )
        {
          if ( v4 == 47 )
          {
            goto LABEL_x2DB4;
          }

          goto LABEL_x2C38;
        }
      }
      else
      {
LABEL_x2C38:
        if ( !out.w )
        {
          goto LABEL_x2DB4;
        }
      }

      if ( !out.buf.array )
      {
        r = v7;
        if ( out.s.len > out.w )
        {
          if ( out.s.len <= (unsigned int)out.w )
          {
            runtime_panicIndex();
          }

          if ( out.s.str[out.w] == 47 )
          {
            ++out.w;
            goto LABEL_x2DB4;
          }
        }

        v29 = out.s.len;
        v21 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.s.len, out.s.len);
        out.buf.len = v29;
        out.buf.cap = v29;
        out.buf.array = v21;
        if ( out.s.len < (unsigned int)out.w )
        {
          runtime_panicSliceAlen();
        }

        if ( out.s.str != v21 )
        {
          runtime_memmove();
        }

        v7 = r;
        w = dotdot;
        len = path.len;
        str = path.str;
        v4 = v32;
      }

      if ( out.buf.len <= (unsigned int)out.w )
      {
        runtime_panicIndex();
      }

      out.buf.array[out.w++] = 47;

LABEL_x2DB4:
      while ( 2 )
      {
        if ( len <= v7 || (v15 = str[v7], v15 == 47) )
        {
          v10 = v7;
          goto LABEL_x28A4;
        }

        if ( !out.buf.array )
        {
          v25 = v7;
          if ( out.s.len > out.w )
          {
            if ( out.s.len <= (unsigned int)out.w )
            {
              runtime_panicIndex();
            }

            if ( v15 == out.s.str[out.w] )
            {
              ++out.w;

LABEL_x2DB0:
              ++v7;
              continue;
            }
          }

          v30 = out.s.len;
          v22 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.s.len, out.s.len);
          out.buf.len = v30;
          out.buf.cap = v30;
          out.buf.array = v22;
          if ( out.w > (unsigned __int32)out.s.len )
          {
            runtime_panicSliceAlen();
          }

          if ( out.s.str != v22 )
          {
            runtime_memmove();
          }

          v7 = v25;
          w = dotdot;
          len = path.len;
          str = path.str;
          v4 = v32;
        }

        break;
      }

      if ( out.w >= (unsigned __int32)out.buf.len )
      {
        runtime_panicIndex();
      }

      out.buf.array[out.w++] = v15;
      goto LABEL_x2DB0;
    }

    v10 = v7 + 1;
    if ( len != v7 + 1 )
    {
      if ( len <= (unsigned int)(v7 + 1) )
      {
        runtime_panicIndex();
      }

      v11 = str[v10];
      if ( v11 != 47 )
      {
        if ( len <= v10 )
        {
          runtime_panicIndex();
        }

        if ( v11 != 46 )
        {
          v13 = v4 == 47;
          goto LABEL_x2C1C;
        }

        v12 = v7 + 2;
        if ( len != v7 + 2 )
        {
          if ( len <= (unsigned int)(v7 + 2) )
          {
            runtime_panicIndex();
          }

          if ( str[v12] != 47 )
          {
            v13 = v4 == 47;
            goto LABEL_x2C1C;
          }
        }

        if ( w < out.w )
        {
          --out.w;
          while ( w < out.w )
          {
            if ( out.buf.array )
            {
              if ( out.buf.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              v16 = out.buf.array[out.w];
            }
            else
            {
              if ( out.s.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              v16 = out.s.str[out.w];
            }

            if ( v16 == 47 )
            {
              break;
            }

            --out.w;
          }

          goto LABEL_x2EFC;
        }

        if ( v4 != 47 )
        {
          v31 = v7 + 2;
          if ( out.w <= 0 )
          {
            goto LABEL_x2A38;
          }

          if ( !out.buf.array )
          {
            if ( out.w < out.s.len )
            {
              if ( out.w >= (unsigned __int32)out.s.len )
              {
                runtime_panicIndex();
              }

              if ( out.s.str[out.w] == 47 )
              {
                ++out.w;
                goto LABEL_x2A38;
              }
            }

            v26 = out.s.len;
            v18 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.s.len, out.s.len);
            out.buf.len = v26;
            out.buf.cap = v26;
            out.buf.array = v18;
            if ( out.w > (unsigned __int32)out.s.len )
            {
              runtime_panicSliceAlen();
            }

            if ( out.s.str != v18 )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v32;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 47;

LABEL_x2A38:
          if ( !out.buf.array )
          {
            if ( out.w < out.s.len )
            {
              if ( out.w >= (unsigned __int32)out.s.len )
              {
                runtime_panicIndex();
              }

              if ( out.s.str[out.w] == 46 )
              {
                ++out.w;
                goto LABEL_x2B18;
              }
            }

            v27 = out.s.len;
            v19 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.s.len, out.s.len);
            out.buf.len = v27;
            out.buf.cap = v27;
            out.buf.array = v19;
            if ( out.s.len < (unsigned int)out.w )
            {
              runtime_panicSliceAlen();
            }

            if ( out.s.str != v19 )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v32;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 46;

LABEL_x2B18:
          if ( !out.buf.array )
          {
            if ( out.s.len > out.w )
            {
              if ( out.s.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              if ( out.s.str[out.w] == 46 )
              {
                ++out.w;
                goto LABEL_x2BF8;
              }
            }

            v28 = out.s.len;
            v20 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.s.len, out.s.len);
            out.buf.len = v28;
            out.buf.cap = v28;
            out.buf.array = v20;
            if ( out.s.len < (unsigned int)out.w )
            {
              runtime_panicSliceAlen();
            }

            if ( out.s.str != v20 )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v32;
            v12 = v31;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 46;

LABEL_x2BF8:
          w = out.w;
        }

LABEL_x2EFC:
        v10 = v12;
      }
    }

LABEL_x28A4:
    v7 = v10;
  }

  v14.len = out.w;
  if ( out.w )
  {
    if ( out.buf.array )
    {
      if ( out.w > (unsigned __int32)out.buf.cap )
      {
        runtime_panicSliceAcap();
      }

      return runtime_slicebytetostring(nullptr, out.buf.array, out.w);
    }
    else
    {
      if ( out.w > (unsigned __int32)out.s.len )
      {
        runtime_panicSliceAlen();
      }

      v14.str = out.s.str;
    }

    return v14;
  }
  else
  {
    result.str = (uint8 *)".";
    result.len = 1;
  }

  return result;
}
