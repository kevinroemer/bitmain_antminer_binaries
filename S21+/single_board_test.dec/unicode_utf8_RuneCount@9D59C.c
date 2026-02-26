// unicode/utf8.RuneCount
int __gostk unicode_utf8_RuneCount(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r0
  int v4; // r1
  uint8 v5; // r4
  signed __int32 v6; // r4
  uint8 v7; // r4
  int v8; // r6
  unicode_utf8_acceptRange *v9; // r4
  unsigned int v10; // r7

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 0;
  while ( p.len > v3 )
  {
    if ( p.len <= (unsigned int)v3 )
    {
      runtime_panicIndex();
    }

    v5 = p.array[v3];
    if ( v5 >= 128u )
    {
      v7 = unicode_utf8_first[v5];
      if ( v7 == 241 )
      {
        v6 = v3 + 1;
      }
      else
      {
        v8 = v7 & 7;
        if ( p.len >= v8 + v3 )
        {
          v9 = &unicode_utf8_acceptRanges[v7 >> 4];
          if ( p.len <= (unsigned int)(v3 + 1) )
          {
            runtime_panicIndex();
          }

          v10 = p.array[v3 + 1];
          if ( v9->lo <= v10 && v9->hi >= v10 )
          {
            if ( v8 != 2 )
            {
              if ( p.len <= (unsigned int)(v3 + 2) )
              {
                runtime_panicIndex();
              }

              if ( (unsigned __int8)(p.array[v3 + 2] + -128) <= 63u )
              {
                if ( v8 != 3 )
                {
                  if ( p.len <= (unsigned int)(v3 + 3) )
                  {
                    runtime_panicIndex();
                  }

                  if ( (unsigned __int8)(p.array[v3 + 3] + -128) > 63u )
                  {
                    v8 = 1;
                  }
                }
              }
              else
              {
                v8 = 1;
              }
            }
          }
          else
          {
            v8 = 1;
          }

          v6 = v8 + v3;
        }
        else
        {
          v6 = v3 + 1;
        }
      }
    }
    else
    {
      v6 = v3 + 1;
    }

    ++v4;
    v3 = v6;
  }

  return v4;
}
