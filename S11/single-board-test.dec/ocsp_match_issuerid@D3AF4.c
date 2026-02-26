int __fastcall ocsp_match_issuerid(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v5; // r1
  int v6; // r1
  signed int k; // r10
  int v8; // r1
  signed int m; // r11
  int v10; // r1
  signed int n; // r9
  int v12; // r1
  signed int ii; // r8
  int v14; // r1
  signed int jj; // r7
  int v16; // r1
  signed int kk; // r6
  int v18; // r1
  int v19; // r5
  _DWORD *v20; // r0
  bool v21; // cc
  unsigned int v22; // r1
  signed int i; // [sp+4h] [bp-10h]
  signed int j; // [sp+8h] [bp-Ch]

  if ( a2 )
  {
    return ocsp_match_issuerid_part_4(a1, a2);
  }

  for ( i = 0; i < sk_num((int)a3); ++i )
  {
    v5 = *(_DWORD *)sk_value(a3, i);
    if ( v5 )
    {
      result = ocsp_match_issuerid_part_4(a1, v5);
      if ( result <= 0 )
      {
        return result;
      }
    }
    else
    {
      for ( j = 0; j < sk_num(0); ++j )
      {
        v6 = *(_DWORD *)sk_value(nullptr, j);
        if ( v6 )
        {
          result = ocsp_match_issuerid_part_4(a1, v6);
          if ( result <= 0 )
          {
            return result;
          }
        }
        else
        {
          for ( k = 0; k < sk_num(0); ++k )
          {
            v8 = *(_DWORD *)sk_value(nullptr, k);
            if ( v8 )
            {
              result = ocsp_match_issuerid_part_4(a1, v8);
              if ( result <= 0 )
              {
                return result;
              }
            }
            else
            {
              for ( m = 0; m < sk_num(0); ++m )
              {
                v10 = *(_DWORD *)sk_value(nullptr, m);
                if ( v10 )
                {
                  result = ocsp_match_issuerid_part_4(a1, v10);
                  if ( result <= 0 )
                  {
                    return result;
                  }
                }
                else
                {
                  for ( n = 0; n < sk_num(0); ++n )
                  {
                    v12 = *(_DWORD *)sk_value(nullptr, n);
                    if ( v12 )
                    {
                      result = ocsp_match_issuerid_part_4(a1, v12);
                      if ( result <= 0 )
                      {
                        return result;
                      }
                    }
                    else
                    {
                      for ( ii = 0; ii < sk_num(0); ++ii )
                      {
                        v14 = *(_DWORD *)sk_value(nullptr, ii);
                        if ( v14 )
                        {
                          result = ocsp_match_issuerid_part_4(a1, v14);
                          if ( result <= 0 )
                          {
                            return result;
                          }
                        }
                        else
                        {
                          for ( jj = 0; jj < sk_num(0); ++jj )
                          {
                            v16 = *(_DWORD *)sk_value(nullptr, jj);
                            if ( v16 )
                            {
                              result = ocsp_match_issuerid_part_4(a1, v16);
                              if ( result <= 0 )
                              {
                                return result;
                              }
                            }
                            else
                            {
                              for ( kk = 0; kk < sk_num(0); ++kk )
                              {
                                v18 = *(_DWORD *)sk_value(nullptr, kk);
                                if ( v18 )
                                {
                                  result = ocsp_match_issuerid_part_4(a1, v18);
                                  if ( result <= 0 )
                                  {
                                    return result;
                                  }
                                }
                                else
                                {
                                  v19 = 0;
                                  while ( 1 )
                                  {
                                    v21 = v19 < sk_num(0);
                                    v22 = v19++;
                                    if ( !v21 )
                                    {
                                      break;
                                    }

                                    v20 = (_DWORD *)sk_value(nullptr, v22);
                                    result = ocsp_match_issuerid(a1, *v20, 0);
                                    if ( result <= 0 )
                                    {
                                      return result;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  return 1;
}
