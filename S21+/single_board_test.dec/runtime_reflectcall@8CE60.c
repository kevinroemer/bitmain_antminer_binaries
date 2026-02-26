// runtime.reflectcall
void __gostk runtime_reflectcall()
{
  unsigned int v0; // [sp+18h] [bp+18h]

  if ( v0 > 16 )
  {
    if ( v0 > 32 )
    {
      if ( v0 > 64 )
      {
        if ( v0 > 128 )
        {
          if ( v0 > 256 )
          {
            if ( v0 > 512 )
            {
              if ( v0 > 1024 )
              {
                if ( v0 > 2048 )
                {
                  if ( v0 > 4096 )
                  {
                    if ( v0 > 8192 )
                    {
                      if ( v0 > 16384 )
                      {
                        if ( v0 > 32768 )
                        {
                          if ( v0 > 65536 )
                          {
                            if ( v0 > 131072 )
                            {
                              if ( v0 > 262144 )
                              {
                                if ( v0 > 524288 )
                                {
                                  if ( v0 > 1048576 )
                                  {
                                    if ( v0 > 2097152 )
                                    {
                                      if ( v0 > 4194304 )
                                      {
                                        if ( v0 > 8388608 )
                                        {
                                          if ( v0 > 16777216 )
                                          {
                                            if ( v0 > 33554432 )
                                            {
                                              if ( v0 > 67108864 )
                                              {
                                                if ( v0 > 134217728 )
                                                {
                                                  if ( v0 > 268435456 )
                                                  {
                                                    if ( v0 > 536870912 )
                                                    {
                                                      if ( v0 > 1073741824 )
                                                      {
                                                        runtime_badreflectcall();
                                                      }

                                                      runtime_call1073741824();
                                                    }
                                                    else
                                                    {
                                                      runtime_call536870912();
                                                    }
                                                  }
                                                  else
                                                  {
                                                    runtime_call268435456();
                                                  }
                                                }
                                                else
                                                {
                                                  runtime_call134217728();
                                                }
                                              }
                                              else
                                              {
                                                runtime_call67108864();
                                              }
                                            }
                                            else
                                            {
                                              runtime_call33554432();
                                            }
                                          }
                                          else
                                          {
                                            runtime_call16777216();
                                          }
                                        }
                                        else
                                        {
                                          runtime_call8388608();
                                        }
                                      }
                                      else
                                      {
                                        runtime_call4194304();
                                      }
                                    }
                                    else
                                    {
                                      runtime_call2097152();
                                    }
                                  }
                                  else
                                  {
                                    runtime_call1048576();
                                  }
                                }
                                else
                                {
                                  runtime_call524288();
                                }
                              }
                              else
                              {
                                runtime_call262144();
                              }
                            }
                            else
                            {
                              runtime_call131072();
                            }
                          }
                          else
                          {
                            runtime_call65536();
                          }
                        }
                        else
                        {
                          runtime_call32768();
                        }
                      }
                      else
                      {
                        runtime_call16384();
                      }
                    }
                    else
                    {
                      runtime_call8192();
                    }
                  }
                  else
                  {
                    runtime_call4096();
                  }
                }
                else
                {
                  runtime_call2048();
                }
              }
              else
              {
                runtime_call1024();
              }
            }
            else
            {
              runtime_call512();
            }
          }
          else
          {
            runtime_call256();
          }
        }
        else
        {
          runtime_call128();
        }
      }
      else
      {
        runtime_call64();
      }
    }
    else
    {
      runtime_call32();
    }
  }
  else
  {
    runtime_call16();
  }
}
