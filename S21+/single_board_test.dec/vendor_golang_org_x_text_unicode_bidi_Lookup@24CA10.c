// vendor/golang.org/x/text/unicode/bidi.Lookup
retval_24CA10 __gostk vendor_golang_org_x_text_unicode_bidi_Lookup(_slice_uint8 s)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r5
  int v4; // r3
  unsigned int v5; // r0
  int v6; // r4
  unsigned int v7; // r0
  int v8; // r2
  unsigned int v9; // r0
  int v10; // r4
  unsigned int v11; // r0
  int v12; // r2
  unsigned int v13; // r0
  int v14; // r2
  unsigned int v15; // r0
  retval_24CA10 result; // [sp+1Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !s.len )
  {
    runtime_panicIndex();
  }

  v3 = *s.array;
  if ( v3 < 128 )
  {
    result.p.entry = vendor_golang_org_x_text_unicode_bidi_bidiValues[*s.array];
    result.p.last = 0;
    result.sz = 1;
  }

  else if ( v3 < 194 )
  {
    result.p.entry = 0;
    result.p.last = 0;
    result.sz = 1;
  }

  else if ( v3 >= 224 )
  {
    if ( v3 >= 240 )
    {
      if ( v3 >= 248 )
      {
        result.p.entry = 0;
        result.p.last = 0;
        result.sz = 1;
      }

      else if ( s.len < 4 )
      {
        result.p.entry = 0;
        result.p.last = 0;
        result.sz = 0;
      }
      else
      {
        v10 = s.array[1];
        if ( (unsigned __int8)(v10 + -128) >= 64u )
        {
          result.p.entry = 0;
          result.p.last = 0;
          result.sz = 1;
        }
        else
        {
          v11 = v10 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[*s.array] << 6);
          if ( v11 >= 1664 )
          {
            runtime_panicIndexU();
          }

          v12 = s.array[2];
          if ( (unsigned __int8)(v12 + -128) >= 64u )
          {
            result.p.entry = 0;
            result.p.last = 0;
            result.sz = 1;
          }
          else
          {
            v13 = v12 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[v11] << 6);
            if ( v13 >= 1664 )
            {
              runtime_panicIndexU();
            }

            v14 = s.array[3];
            if ( (unsigned __int8)(v14 + -128) >= 64u )
            {
              result.p.entry = 0;
              result.p.last = 0;
              result.sz = 1;
            }
            else
            {
              v15 = v14 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[v13] << 6);
              if ( v15 >= 16576 )
              {
                runtime_panicIndexU();
              }

              result.p.entry = vendor_golang_org_x_text_unicode_bidi_bidiValues[v15];
              result.p.last = 0;
              result.sz = 4;
            }
          }
        }
      }
    }

    else if ( s.len < 3 )
    {
      result.p.entry = 0;
      result.p.last = 0;
      result.sz = 0;
    }
    else
    {
      v6 = s.array[1];
      if ( (unsigned __int8)(v6 + -128) >= 64u )
      {
        result.p.entry = 0;
        result.p.last = 0;
        result.sz = 1;
      }
      else
      {
        v7 = v6 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[*s.array] << 6);
        if ( v7 >= 1664 )
        {
          runtime_panicIndexU();
        }

        v8 = s.array[2];
        if ( (unsigned __int8)(v8 + -128) >= 64u )
        {
          result.p.entry = 0;
          result.p.last = 0;
          result.sz = 1;
        }
        else
        {
          v9 = v8 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[v7] << 6);
          if ( v9 >= 16576 )
          {
            runtime_panicIndexU();
          }

          result.p.entry = vendor_golang_org_x_text_unicode_bidi_bidiValues[v9];
          result.p.last = s.array[2];
          result.sz = 3;
        }
      }
    }
  }

  else if ( s.len < 2 )
  {
    result.p.entry = 0;
    result.p.last = 0;
    result.sz = 0;
  }
  else
  {
    v4 = s.array[1];
    if ( (unsigned __int8)(v4 + -128) >= 64u )
    {
      result.p.entry = 0;
      result.p.last = 0;
      result.sz = 1;
    }
    else
    {
      v5 = v4 + (vendor_golang_org_x_text_unicode_bidi_bidiIndex[*s.array] << 6);
      if ( v5 >= 16576 )
      {
        runtime_panicIndexU();
      }

      result.p.entry = vendor_golang_org_x_text_unicode_bidi_bidiValues[v5];
      result.p.last = 0;
      result.sz = 2;
    }
  }

  return result;
}
