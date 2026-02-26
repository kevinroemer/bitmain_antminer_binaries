int __fastcall EC_curve_nist2nid(const char *a1)
{
  int v2; // r0

  v2 = sub_4B648("B-163", a1);
  if ( v2 )
  {
    if ( sub_4B648("B-233", a1) )
    {
      if ( sub_4B648("B-283", a1) )
      {
        if ( sub_4B648("B-409", a1) )
        {
          if ( sub_4B648("B-571", a1) )
          {
            if ( sub_4B648("K-163", a1) )
            {
              if ( sub_4B648("K-233", a1) )
              {
                if ( sub_4B648("K-283", a1) )
                {
                  if ( sub_4B648("K-409", a1) )
                  {
                    if ( sub_4B648("K-571", a1) )
                    {
                      if ( sub_4B648("P-192", a1) )
                      {
                        if ( sub_4B648("P-224", a1) )
                        {
                          if ( sub_4B648("P-256", a1) )
                          {
                            if ( sub_4B648("P-384", a1) )
                            {
                              if ( sub_4B648("P-521", a1) )
                              {
                                return 0;
                              }

                              v2 = 14;
                            }
                            else
                            {
                              v2 = 13;
                            }
                          }
                          else
                          {
                            v2 = 12;
                          }
                        }
                        else
                        {
                          v2 = 11;
                        }
                      }
                      else
                      {
                        v2 = 10;
                      }
                    }
                    else
                    {
                      v2 = 9;
                    }
                  }
                  else
                  {
                    v2 = 8;
                  }
                }
                else
                {
                  v2 = 7;
                }
              }
              else
              {
                v2 = 6;
              }
            }
            else
            {
              v2 = 5;
            }
          }
          else
          {
            v2 = 4;
          }
        }
        else
        {
          v2 = 3;
        }
      }
      else
      {
        v2 = 2;
      }
    }
    else
    {
      v2 = 1;
    }
  }

  return *((_DWORD *)&curve_list + 2 * v2 + 325);
}
