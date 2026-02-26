// vendor/golang.org/x/text/unicode/norm.(*nfkcTrie).lookup
retval_2538EC __gostk vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookup(
        vendor_golang_org_x_text_unicode_norm_nfkcTrie *t,
        _slice_uint8 s)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r4
  uint8 b; // r1
  int v6; // r4
  unsigned int v7; // r0
  uint8 v8; // r1
  uint16 *v9; // r0
  int v10; // r4
  unsigned int v11; // r0
  int v12; // r2
  unsigned int v13; // r0
  uint8 v14; // r1
  uint16 *v15; // r0
  retval_2538EC result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s.len )
  {
    runtime_panicIndex();
  }

  v4 = *s.array;
  if ( v4 < 128 )
  {
    result.v = vendor_golang_org_x_text_unicode_norm_nfkcValues[v4];
    result.sz = 1;
  }

  else if ( v4 < 194 )
  {
    result.v = 0;
    result.sz = 1;
  }

  else if ( v4 >= 224 )
  {
    if ( v4 >= 240 )
    {
      if ( v4 >= 248 )
      {
        result.v = 0;
        result.sz = 1;
      }

      else if ( s.len < 4 )
      {
        result.v = 0;
        result.sz = 0;
      }
      else
      {
        v10 = s.array[1];
        if ( (unsigned __int8)(v10 + -128) >= 64u )
        {
          result.v = 0;
          result.sz = 1;
        }
        else
        {
          v11 = v10 + (vendor_golang_org_x_text_unicode_norm_nfkcIndex[*s.array] << 6);
          if ( v11 >= 1408 )
          {
            runtime_panicIndexU();
          }

          v12 = s.array[2];
          if ( (unsigned __int8)(v12 + -128) >= 64u )
          {
            result.v = 0;
            result.sz = 2;
          }
          else
          {
            v13 = v12 + (vendor_golang_org_x_text_unicode_norm_nfkcIndex[v11] << 6);
            if ( v13 >= 1408 )
            {
              runtime_panicIndexU();
            }

            v14 = s.array[3];
            v15 = &vendor_golang_org_x_text_unicode_norm_nfkcIndex[v13];
            if ( (unsigned __int8)(v14 + -128) < 64u )
            {
              result.v = vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookupValue(t, *v15, v14);
              result.sz = 4;
            }
            else
            {
              result.v = 0;
              result.sz = 3;
            }
          }
        }
      }
    }

    else if ( s.len < 3 )
    {
      result.v = 0;
      result.sz = 0;
    }
    else
    {
      v6 = s.array[1];
      if ( (unsigned __int8)(v6 + -128) >= 64u )
      {
        result.v = 0;
        result.sz = 1;
      }
      else
      {
        v7 = v6 + (vendor_golang_org_x_text_unicode_norm_nfkcIndex[*s.array] << 6);
        if ( v7 >= 1408 )
        {
          runtime_panicIndexU();
        }

        v8 = s.array[2];
        v9 = &vendor_golang_org_x_text_unicode_norm_nfkcIndex[v7];
        if ( (unsigned __int8)(v8 + -128) < 64u )
        {
          result.v = vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookupValue(t, *v9, v8);
          result.sz = 3;
        }
        else
        {
          result.v = 0;
          result.sz = 2;
        }
      }
    }
  }

  else if ( s.len < 2 )
  {
    result.v = 0;
    result.sz = 0;
  }
  else
  {
    b = s.array[1];
    if ( (unsigned __int8)(b + -128) < 64u )
    {
      result.v = vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookupValue(
                   t,
                   vendor_golang_org_x_text_unicode_norm_nfkcIndex[v4],
                   b);
      result.sz = 2;
    }
    else
    {
      result.v = 0;
      result.sz = 1;
    }
  }

  return result;
}
