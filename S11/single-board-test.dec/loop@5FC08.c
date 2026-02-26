int __fastcall loop(unsigned __int8 *a1, _BYTE *a2)
{
  int v4; // r3
  int v5; // t1
  int result; // r0
  const unsigned __int16 **v7; // r0
  int v8; // r2
  unsigned __int8 *v9; // r4
  int v10; // t1
  int v11; // t1
  unsigned __int8 *v12; // r6
  unsigned int v13; // r4
  unsigned int v14; // r11
  int v15; // r5
  unsigned __int8 *v16; // r9
  const unsigned __int16 **v17; // r0
  const unsigned __int16 **v18; // r0
  const unsigned __int16 *v19; // r3
  int v20; // r2
  unsigned int v21; // r3
  bool v22; // zf
  bool v23; // zf
  const unsigned __int16 **v24; // r0
  const unsigned __int16 **v25; // r0
  const unsigned __int16 *v26; // r3
  unsigned int v27; // r3
  bool v28; // cc
  const unsigned __int16 **v29; // r0
  int v30; // r2
  int v31; // r4
  int v32; // r3
  int v33; // r0
  int v34; // r9
  unsigned __int8 *v35; // r4
  unsigned __int8 *v36; // r1
  int v37; // r2
  int v38; // t1
  bool v39; // zf
  int v40; // [sp+0h] [bp-18h]
  int v41; // [sp+4h] [bp-14h]
  char s1[4]; // [sp+Ch] [bp-Ch] BYREF
  int v43; // [sp+10h] [bp-8h]
  __int16 v44; // [sp+14h] [bp-4h]
  _BYTE v46[276]; // [sp+18h] [bp+0h] BYREF

  memset(v46, 0, 271u);

LABEL_x5FC20:
  while ( 2 )
  {
    while ( 1 )
    {
      v4 = *a1;
      if ( v4 == 42 )
      {
        break;
      }

      if ( v4 == 63 )
      {
        if ( ((*_ctype_b_loc())[(unsigned __int8)*a2] & 0x4000) != 0 )
        {
          ++a2;
          ++a1;
          continue;
        }

        *a2;
        if ( *a2 )
        {
          return 2;
        }

        return 1;
      }

      *a1;
      if ( !*a1 )
      {
        result = (unsigned __int8)*a2;
        if ( *a2 )
        {
          return 1;
        }

        return result;
      }

      if ( v4 != 92 )
      {
        if ( v4 != 91 )
        {
          v5 = (unsigned __int8)*a2++;
          ++a1;
          if ( v4 == v5 )
          {
            continue;
          }

          return 1;
        }

        v12 = a1 + 1;
        v13 = a1[1];
        v14 = 0;
        v15 = 0;
        v40 = 0;
        v41 = 0;
        while ( 1 )
        {
          switch ( v15 )
          {
            case 0:
              v18 = _ctype_b_loc();
              v19 = *v18;
              v20 = (*v18)[v13] & 8;
              if ( ((*v18)[v13] & 8) != 0 )
              {
                v21 = v12[1];
                v46[v13] = 1;
                v14 = v13;
                v40 = 1;
                ++v12;
                v15 = 1;
                v13 = v21;
                continue;
              }

              if ( v13 == 93 )
              {
                if ( v40 )
                {
                  goto LABEL_x5FEE0;
                }

                v13 = v12[1];
                v46[93] = 1;
                v15 = 3;
                v40 = 1;
                ++v12;
              }

              else if ( v13 == 91 )
              {
                v13 = v12[1];
                if ( v13 == 58 )
                {
                  v33 = v20;
                  v34 = v20;
                  v43 = v20;
                  *(_DWORD *)s1 = v20;
                  v35 = v12 + 2;
                  v44 = v20;
                  v22 = v20 == 10;
                  v36 = v12 + 3;
                  v37 = v12[2];
                  v12 += 3;
                  if ( v22 )
                  {
                    return 2;
                  }

                  while ( v34 != 1 )
                  {
                    v34 = 1;
                    if ( (v19[v37] & 0x600) == 1536 )
                    {
                      v34 = 0;
                      s1[v33] = v37;
                    }

                    else if ( v37 != 58 )
                    {
                      return 2;
                    }

                    ++v33;
                    v35 = v36;
                    v38 = *v36++;
                    v37 = v38;
                    v12 = v36;
                    if ( v33 == 10 )
                    {
                      return 2;
                    }
                  }

                  if ( v37 != 93 )
                  {
                    return 2;
                  }

                  if ( !strcmp(s1, "digit") )
                  {
                    v46[258] = v34;
                  }

                  else if ( !strcmp(s1, "alnum") )
                  {
                    v46[257] = v34;
                  }

                  else if ( !strcmp(s1, "alpha") )
                  {
                    v46[260] = v34;
                  }

                  else if ( !strcmp(s1, "xdigit") )
                  {
                    v46[259] = v34;
                  }

                  else if ( !strcmp(s1, "print") )
                  {
                    v46[261] = v34;
                  }

                  else if ( !strcmp(s1, "graph") )
                  {
                    v46[264] = v34;
                  }

                  else if ( !strcmp(s1, "space") )
                  {
                    v46[265] = 1;
                  }

                  else if ( !strcmp(s1, "blank") )
                  {
                    v46[262] = 1;
                  }

                  else if ( !strcmp(s1, "upper") )
                  {
                    v46[266] = 1;
                  }
                  else
                  {
                    if ( strcmp(s1, "lower") )
                    {
                      return 2;
                    }

                    v46[263] = 1;
                  }

                  v13 = v35[1];
                  v40 = 1;
                }
                else
                {
                  v46[91] = 1;
                  ++v12;
                  v40 = 1;
                }
              }
              else
              {
                v22 = v13 == 63;
                if ( v13 != 63 )
                {
                  v22 = v13 == 42;
                }

                if ( v22 )
                {
                  goto LABEL_x5FD90;
                }

                v23 = v13 == 94;
                if ( v13 != 94 )
                {
                  v23 = v13 == 33;
                }

                if ( v23 )
                {
                  if ( v40 )
                  {
                    v46[v13] = 1;
                  }

                  else if ( v46[256] )
                  {
                    v46[v13] = 1;
                    v40 = 1;
                  }
                  else
                  {
                    v46[256] = 1;
                  }

LABEL_x5FCEA:
                  v13 = *++v12;
                }
                else
                {
                  if ( v13 != 92 )
                  {
                    if ( !v13 )
                    {
                      return 2;
                    }

LABEL_x5FD90:
                    v46[v13] = 1;
                    v40 = 1;
                    v13 = *++v12;
                    continue;
                  }

                  v14 = v12[1];
                  if ( (v19[v14] & 0x4000) == 0 )
                  {
                    return 2;
                  }

                  v13 = v12[2];
                  v40 = 1;
                  v15 = 1;
                  v46[v14] = 1;
                  v12 += 2;
                }
              }

              continue;

            case 1:
              if ( v13 == 45 )
              {
                v13 = v12[1];
                v46[45] = 1;
                v15 = 2;
                v41 = 45;
                ++v12;
              }

              else if ( v13 == 91 )
              {
                v15 = 0;
              }
              else
              {
                v17 = _ctype_b_loc();
                if ( ((*v17)[v13] & 8) != 0 )
                {
                  v46[v13] = 1;
                  v13 = *++v12;
                }
                else
                {
                  if ( v13 != 92 )
                  {
                    if ( v13 != 93 )
                    {
                      return 2;
                    }

LABEL_x5FEE0:
                    v31 = (unsigned __int8)*a2;
                    if ( v46[v31] )
                    {
                      v32 = 1;
                      if ( !v46[256] )
                      {
                        goto LABEL_x5FEF0;
                      }

LABEL_x5FF32:
                      v32 = v32 == 0;
                    }
                    else
                    {
                      if ( v46[257] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 8;
                      }

                      else if ( v46[260] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x400;
                      }

                      else if ( v46[258] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x800;
                      }

                      else if ( v46[259] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x1000;
                      }

                      else if ( v46[261] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x4000;
                      }

                      else if ( v46[265] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x2000;
                      }

                      else if ( v46[266] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x100;
                      }

                      else if ( v46[263] )
                      {
                        v32 = (*_ctype_b_loc())[v31] & 0x200;
                      }

                      else if ( v46[262] )
                      {
                        v39 = v31 == 32;
                        if ( v31 != 32 )
                        {
                          v39 = v31 == 9;
                        }

                        v32 = v39;
                      }
                      else
                      {
                        v32 = v46[264];
                        if ( v46[264] )
                        {
                          v32 = (*_ctype_b_loc())[v31] & 0x8000;
                        }
                      }

                      if ( v46[256] )
                      {
                        goto LABEL_x5FF32;
                      }
                    }

LABEL_x5FEF0:
                    if ( v32 )
                    {
                      a1 = v12 + 1;
                      ++a2;
                      memset(v46, 0, 271u);
                      goto LABEL_x5FC20;
                    }

                    return 1;
                  }

                  v30 = v12[1];
                  if ( ((*v17)[v30] & 0x4000) == 0 )
                  {
                    return 2;
                  }

                  v13 = v12[2];
                  v12 += 2;
                  v46[v30] = 1;
                }
              }

              break;

            case 2:
              if ( v13 == 92 )
              {
                v24 = _ctype_b_loc();
                v13 = v12[1];
                v16 = v12 + 1;
                if ( ((*v24)[v13] & 0x4000) == 0 )
                {
                  return 2;
                }

                if ( v13 == 93 )
                {
                  ++v12;
                  goto LABEL_x5FEE0;
                }

                if ( v13 == 92 )
                {
                  v29 = _ctype_b_loc();
                  v13 = v12[2];
                  if ( ((*v29)[v13] & 0x4000) == 0 )
                  {
                    return 2;
                  }

                  v16 = v12 + 3;
                  v15 = 0;
                  v46[v13] = 1;
                }
              }
              else
              {
                if ( v13 == 93 )
                {
                  goto LABEL_x5FEE0;
                }

                v16 = v12;
              }

              if ( v13 >= v14 )
              {
                v25 = _ctype_b_loc();
                v26 = *v25;
                if ( (((*v25)[v13] & 0x200) == 0 || (v26[(__int16)v14] & 0x200) == 0)
                  && (((*v25)[v13] & 0x800) == 0 || (v26[(__int16)v14] & 0x800) == 0)
                  && (((*v25)[v13] & 0x100) == 0 || (v26[(__int16)v14] & 0x100) == 0) )
                {
                  return 2;
                }

                v27 = (unsigned __int8)(v14 + 2);
                v46[v41] = 0;
                if ( v13 < (unsigned __int8)(v14 + 1) )
                {
                  v14 = (unsigned __int8)(v14 + 2);
                  v12 = v16 + 1;
                  v13 = v16[1];
                  v15 = 0;
                }
                else
                {
                  do
                  {
                    v14 = (unsigned __int8)(v27 + 1);
                    v28 = v27 > v13;
                    v46[v27 - 1] = 1;
                    v27 = v14;
                  }
                  while ( !v28 );

                  v12 = v16 + 1;
                  v13 = v16[1];
                  v15 = 0;
                }
              }
              else
              {
                v13 = *v16;
                v12 = v16;
              }

              continue;

            case 3:
              if ( v13 == 91 )
              {
                v13 = v12[1];
                v15 = 4;
                v46[91] = 1;
                ++v12;
                continue;
              }

              if ( v13 == 93 )
              {
                goto LABEL_x5FEE0;
              }

              if ( !v13 || ((*_ctype_b_loc())[v13] & 0x4000) == 0 )
              {
                return 2;
              }

LABEL_x5FCE4:
              v15 = 0;
              v46[v13] = 1;
              goto LABEL_x5FCEA;

            case 4:
              if ( v13 != 93 )
              {
                goto LABEL_x5FCE4;
              }

              goto LABEL_x5FEE0;
          }
        }
      }

      v7 = _ctype_b_loc();
      v10 = a1[1];
      v9 = a1 + 1;
      v8 = v10;
      if ( ((*v7)[v10] & 0x4000) == 0 )
      {
        return 2;
      }

      v11 = (unsigned __int8)*a2++;
      a1 = v9 + 1;
      if ( v8 != v11 )
      {
        return 1;
      }
    }

    while ( a1[1] == 42 )
    {
      ++a1;
    }

    if ( !*a2 )
    {
      a1[1];
      if ( !a1[1] )
      {
        return 0;
      }
    }

    result = loop(a1 + 1, a2);
    if ( result )
    {
      if ( *a2 )
      {
        ++a2;
        continue;
      }

      return 1;
    }

    return result;
  }
}
