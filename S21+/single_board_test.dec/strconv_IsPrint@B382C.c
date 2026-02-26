// strconv.IsPrint
bool __gostk strconv_IsPrint(int32 r)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r1
  signed __int32 v4; // r4
  signed __int32 len; // r1
  signed __int32 v6; // r4
  unsigned __int32 v7; // r5
  unsigned __int32 v8; // r4
  signed __int32 v9; // r1
  signed __int32 v10; // r4
  unsigned __int32 v11; // r5
  bool v12; // r0
  unsigned __int32 v13; // r5
  unsigned __int32 v14; // r4
  signed __int32 v15; // r1
  signed __int32 v16; // r4
  unsigned __int32 v17; // r5
  bool v18; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( r <= 255 )
  {
    return (unsigned int)(r - 32) <= 94 || r >= 161 && r != 173;
  }

  else if ( r >= 65536 )
  {
    len = strconv_isPrint32.len;
    v6 = 0;
    while ( len > v6 )
    {
      v7 = v6 + ((len - v6) >> 1);
      if ( strconv_isPrint32.len <= v7 )
      {
        runtime_panicIndex();
      }

      if ( r <= strconv_isPrint32.array[v7] )
      {
        len = v6 + ((len - v6) >> 1);
      }
      else
      {
        v6 = v7 + 1;
      }
    }

    if ( v6 >= strconv_isPrint32.len )
    {
      return 0;
    }

    if ( (unsigned int)v6 >= strconv_isPrint32.len )
    {
      runtime_panicIndex();
    }

    if ( strconv_isPrint32.len <= (v6 & 0xFFFFFFFE) )
    {
      runtime_panicIndex();
    }

    if ( r < strconv_isPrint32.array[v6 & 0xFFFFFFFE] )
    {
      return 0;
    }

    v8 = v6 | 1;
    if ( strconv_isPrint32.len <= v8 )
    {
      runtime_panicIndex();
    }

    if ( r > strconv_isPrint32.array[v8] )
    {
      return 0;
    }

    else if ( r >= 131072 )
    {
      return 1;
    }
    else
    {
      v9 = strconv_isNotPrint32.len;
      v10 = 0;
      while ( v9 > v10 )
      {
        v11 = v10 + ((v9 - v10) >> 1);
        if ( strconv_isNotPrint32.len <= v11 )
        {
          runtime_panicIndex();
        }

        if ( strconv_isNotPrint32.array[v11] >= (unsigned int)(unsigned __int16)r )
        {
          v9 = v10 + ((v9 - v10) >> 1);
        }
        else
        {
          v10 = v11 + 1;
        }
      }

      if ( v10 >= strconv_isNotPrint32.len )
      {
        v12 = 0;
      }
      else
      {
        if ( (unsigned int)v10 >= strconv_isNotPrint32.len )
        {
          runtime_panicIndex();
        }

        v12 = strconv_isNotPrint32.array[v10] == (unsigned __int16)r;
      }

      return !v12;
    }
  }
  else
  {
    v3 = strconv_isPrint16.len;
    v4 = 0;
    while ( v3 > v4 )
    {
      v13 = v4 + ((v3 - v4) >> 1);
      if ( strconv_isPrint16.len <= v13 )
      {
        runtime_panicIndex();
      }

      if ( strconv_isPrint16.array[v13] >= (unsigned int)(unsigned __int16)r )
      {
        v3 = v4 + ((v3 - v4) >> 1);
      }
      else
      {
        v4 = v13 + 1;
      }
    }

    if ( v4 >= strconv_isPrint16.len )
    {
      return 0;
    }

    if ( (unsigned int)v4 >= strconv_isPrint16.len )
    {
      runtime_panicIndex();
    }

    if ( strconv_isPrint16.len <= (v4 & 0xFFFFFFFE) )
    {
      runtime_panicIndex();
    }

    if ( strconv_isPrint16.array[v4 & 0xFFFFFFFE] > (unsigned int)(unsigned __int16)r )
    {
      return 0;
    }

    v14 = v4 | 1;
    if ( strconv_isPrint16.len <= v14 )
    {
      runtime_panicIndex();
    }

    if ( strconv_isPrint16.array[v14] < (unsigned int)(unsigned __int16)r )
    {
      return 0;
    }
    else
    {
      v15 = strconv_isNotPrint16.len;
      v16 = 0;
      while ( v15 > v16 )
      {
        v17 = v16 + ((v15 - v16) >> 1);
        if ( strconv_isNotPrint16.len <= v17 )
        {
          runtime_panicIndex();
        }

        if ( strconv_isNotPrint16.array[v17] >= (unsigned int)(unsigned __int16)r )
        {
          v15 = v16 + ((v15 - v16) >> 1);
        }
        else
        {
          v16 = v17 + 1;
        }
      }

      if ( v16 >= strconv_isNotPrint16.len )
      {
        v18 = 0;
      }
      else
      {
        if ( (unsigned int)v16 >= strconv_isNotPrint16.len )
        {
          runtime_panicIndex();
        }

        v18 = strconv_isNotPrint16.array[v16] == (unsigned __int16)r;
      }

      return !v18;
    }
  }
}
