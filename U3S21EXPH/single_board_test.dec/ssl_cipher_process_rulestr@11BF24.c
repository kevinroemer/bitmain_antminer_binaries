int __fastcall ssl_cipher_process_rulestr(unsigned __int8 *a1, _DWORD **a2, _DWORD *a3, _DWORD **a4)
{
  int v4; // r7
  unsigned __int8 *v5; // r11
  unsigned __int8 *v6; // r9
  int v7; // r8
  bool v8; // zf
  bool v10; // zf
  int v11; // r6
  int v12; // r3
  unsigned __int8 *i; // r2
  int v14; // t1
  bool v15; // cc
  size_t v16; // r4
  int v17; // r7
  _DWORD *v18; // r5
  _DWORD **v19; // r10
  const char *v20; // r7
  _DWORD *v21; // t1
  bool v22; // zf
  unsigned __int8 *v23; // r3
  bool v24; // zf
  int v25; // t1
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r3
  int v31; // r3
  int v32; // r10
  _DWORD *v33; // r3
  _DWORD *v34; // r5
  _DWORD *v35; // r12
  _DWORD *v36; // r4
  _DWORD *v37; // r2
  _DWORD *v38; // r1
  int v39; // r0
  bool v40; // zf
  _DWORD *v41; // r1
  _DWORD *v42; // r0
  _DWORD *v43; // r1
  bool v44; // zf
  int v45; // r0
  _DWORD *v46; // r1
  bool v47; // zf
  int v48; // r0
  _DWORD *v49; // r1
  bool v50; // zf
  int v51; // r0
  bool v52; // zf
  unsigned __int8 *v53; // r3
  bool v54; // zf
  int v55; // t1
  int v56; // [sp+8h] [bp-34h]
  int v57; // [sp+Ch] [bp-30h]
  int v59; // [sp+14h] [bp-28h]
  int v60; // [sp+18h] [bp-24h]
  int v61; // [sp+1Ch] [bp-20h]
  int v62; // [sp+20h] [bp-1Ch]
  int v63; // [sp+24h] [bp-18h]

  v4 = *a1;
  v5 = a1;
  v63 = 1;

LABEL_xBF3A:
  if ( !v4 )
  {
    return v63;
  }

LABEL_xBF3C:
  switch ( v4 )
  {
    case '-':
      v6 = v5 + 1;
      v7 = 3;
      goto LABEL_xBF96;

    case '+':
      v6 = v5 + 1;
      v7 = 4;
      goto LABEL_xBF96;

    case '!':
      v6 = v5 + 1;
      v7 = 2;
      goto LABEL_xBF96;

    case '@':
      v6 = v5 + 1;
      v7 = 5;
      goto LABEL_xBF96;
  }

  do
  {
LABEL_xBF74:
    v8 = v4 == 58;
    if ( v4 != 58 )
    {
      v8 = v4 == 32;
    }

    v6 = v5;
    if ( v8 )
    {
      goto LABEL_xBF7E;
    }

    v7 = 1;

LABEL_xBF96:
    v10 = v4 == 59;
    if ( v4 != 59 )
    {
      v10 = v4 == 44;
    }

    if ( v10 )
    {
LABEL_xBF7E:
      v4 = v6[1];
      v5 = v6 + 1;
      if ( !v6[1] )
      {
        return v63;
      }

      goto LABEL_xBF3C;
    }

    v11 = 0;
    v62 = 0;
    v60 = 0;
    v59 = 0;
    v57 = 0;
    v61 = 0;
    while ( 1 )
    {
      v12 = *v6;
      for ( i = v6; ; ++i )
      {
        v15 = (unsigned int)(v12 - 65) > 25;
        if ( (unsigned int)(v12 - 65) > 25 )
        {
          v15 = (unsigned int)(v12 - 48) > 9;
        }

        v16 = i - v6;
        v5 = i;
        if ( v15 )
        {
          v17 = 0;
          if ( (unsigned int)(v12 - 97) > 25 && (unsigned int)(v12 - 45) > 1 )
          {
            break;
          }
        }

        v14 = i[1];
        v12 = v14;
      }

      if ( !v16 )
      {
        break;
      }

      if ( v7 == 5 )
      {
        if ( v16 == 8 && !sub_4B5A4((const char *)v6, "STRENGTH", 8u) )
        {
          if ( !ssl_cipher_strength_sort(a2, a3) )
          {
LABEL_xC30A:
            v63 = 0;
          }

          v4 = *v5;
          if ( !*v5 )
          {
            return v63;
          }

          v52 = v4 == 32;
          if ( v4 != 32 )
          {
            v52 = v4 == 58;
          }

          if ( !v52 )
          {
            if ( v4 == 59 || v4 == 44 )
            {
              goto LABEL_xBF74;
            }

            v53 = v5 + 1;
            while ( 1 )
            {
              v5 = v53;
              v55 = *v53++;
              v4 = v55;
              if ( !v55 )
              {
                return v63;
              }

              v54 = v4 == 32;
              if ( v4 != 32 )
              {
                v54 = v4 == 58;
              }

              if ( v54 )
              {
                break;
              }

              if ( v4 == 59 || v4 == 44 )
              {
                goto LABEL_xBF74;
              }
            }
          }

          goto LABEL_xBF3A;
        }

LABEL_xC2F6:
        ERR_put_error(20, 230, 280, "ssl_ciph.c", 1375);
        goto LABEL_xC30A;
      }

      if ( v12 == 43 )
      {
        v17 = 1;
        v5 = i + 1;
      }

      v56 = v17;
      v18 = *a4;
      if ( !*a4 )
      {
        goto LABEL_xC022;
      }

      v19 = a4;
      while ( 1 )
      {
        v20 = (const char *)v18[1];
        if ( !sub_4B5A4((const char *)v6, v20, v16) && !v20[v16] )
        {
          break;
        }

        v21 = v19[1];
        ++v19;
        v18 = v21;
        if ( !v21 )
        {
          goto LABEL_xC022;
        }
      }

      v26 = v18[3];
      if ( v26 )
      {
        if ( v61 )
        {
          v61 &= v26;
          if ( !v61 )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v61 = v18[3];
        }
      }

      v27 = v18[4];
      if ( v27 )
      {
        if ( v57 )
        {
          v57 &= v27;
          if ( !v57 )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v57 = v18[4];
        }
      }

      v28 = v18[5];
      if ( v28 )
      {
        if ( v59 )
        {
          v59 &= v28;
          if ( !v59 )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v59 = v18[5];
        }
      }

      v29 = v18[6];
      if ( v29 )
      {
        if ( v60 )
        {
          v60 &= v29;
          if ( !v60 )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v60 = v18[6];
        }
      }

      v30 = v18[8];
      if ( (v30 & 3) != 0 )
      {
        if ( v11 << 30 )
        {
          v11 &= v30 | 0xFFFFFFFC;
          if ( !(v11 << 30) )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v11 |= v18[8] & 3;
        }
      }

      if ( (v30 & 0x1FC) != 0 )
      {
        if ( (v11 & 0x1FC) != 0 )
        {
          v11 &= v30 | 0xFFFFFE03;
          if ( (v11 & 0x1FC) == 0 )
          {
            goto LABEL_xC022;
          }
        }
        else
        {
          v11 |= v18[8] & 0x1FC;
        }
      }

      if ( !*v18 )
      {
        v31 = v18[7];
        if ( v31 )
        {
          if ( v62 )
          {
            v62 &= v31;
            if ( !v62 )
            {
              goto LABEL_xC022;
            }
          }
          else
          {
            v62 = v18[7];
          }
        }
      }

      if ( !v56 )
      {
        if ( v7 == 3 )
        {
          v32 = 1;
          v35 = *a2;
          v34 = *a2;
          v33 = (_DWORD *)*a3;
        }
        else
        {
          v32 = 0;
          v33 = *a2;
          v34 = *a2;
          v35 = (_DWORD *)*a3;
        }

        v36 = (_DWORD *)*a3;
        if ( v35 && v33 )
        {
          if ( v32 )
          {
LABEL_xC152:
            v37 = (_DWORD *)v33[4];
            v38 = (_DWORD *)*v33;
            if ( v11 == 3 )
            {
              goto LABEL_xC212;
            }
          }
          else
          {
            while ( 1 )
            {
              v37 = (_DWORD *)v33[3];
              v38 = (_DWORD *)*v33;
              if ( v11 != 3 )
              {
                break;
              }

LABEL_xC212:
              v39 = v38[8] << 30;
              if ( (v38[8] & 2) == 0 )
              {
                break;
              }

              if ( v7 != 1 )
              {
                goto LABEL_xC1BE;
              }

LABEL_xC21E:
              v43 = (_DWORD *)v33[1];
              if ( v43 )
              {
LABEL_xC1FA:
                if ( v35 == v33 )
                {
                  goto LABEL_xC258;
                }
              }
              else
              {
                if ( v33 == v36 )
                {
                  v36 = v33;
                }
                else
                {
                  v44 = v33 == v34;
                  v45 = v33[4];
                  if ( v33 == v34 )
                  {
                    v34 = (_DWORD *)v33[3];
                  }
                  else
                  {
                    v43 = (_DWORD *)v33[3];
                  }

                  if ( v44 )
                  {
                    v43 = v34;
                  }

                  if ( v45 )
                  {
                    *(_DWORD *)(v45 + 12) = v43;
                    v43 = (_DWORD *)v33[3];
                  }

                  if ( v43 )
                  {
                    v43[4] = v45;
                  }

                  v36[3] = v33;
                  v33[4] = v36;
                  v36 = v33;
                  v33[3] = 0;
                }

                v33[1] = 1;
                if ( v35 == v33 )
                {
                  goto LABEL_xC258;
                }
              }

              if ( !v37 )
              {
                goto LABEL_xC258;
              }

              v33 = v37;
              if ( v32 )
              {
                goto LABEL_xC152;
              }
            }
          }

          if ( v62 == -2 && (v39 = v38[7], v39 == 1)
            || (!v61 || (v61 & v38[3]) != 0)
            && (!v57 || (v57 & v38[4]) != 0)
            && (!v59 || (v59 & v38[5]) != 0)
            && (!v60 || (v60 & v38[6]) != 0)
            && (!v62 || (v62 & v38[7]) != 0)
            && ((v11 & 3) == 0 || ((unsigned __int8)v11 & v38[8] & 3) != 0)
            && ((v39 = v11 & 0x1FC, (v11 & 0x1FC) == 0) || ((unsigned __int16)v11 & v38[8] & 0x1FC) != 0) )
          {
            if ( v7 == 1 )
            {
              goto LABEL_xC21E;
            }

LABEL_xC1BE:
            if ( v7 == 4 )
            {
              v46 = (_DWORD *)v33[1];
              if ( v46 )
              {
                if ( v33 == v36 )
                {
                  v36 = v33;
                }
                else
                {
                  v47 = v33 == v34;
                  v48 = v33[4];
                  if ( v33 == v34 )
                  {
                    v34 = (_DWORD *)v33[3];
                  }
                  else
                  {
                    v46 = (_DWORD *)v33[3];
                  }

                  if ( v47 )
                  {
                    v46 = v34;
                  }

                  if ( v48 )
                  {
                    *(_DWORD *)(v48 + 12) = v46;
                    v46 = (_DWORD *)v33[3];
                  }

                  if ( v46 )
                  {
                    v46[4] = v48;
                  }

                  v36[3] = v33;
                  v33[4] = v36;
                  v36 = v33;
                  v33[3] = 0;
                }
              }
            }

            else if ( v7 == 3 )
            {
              v49 = (_DWORD *)v33[1];
              if ( v49 )
              {
                if ( v33 == v34 )
                {
                  v34 = v33;
                }
                else
                {
                  v50 = v33 == v36;
                  v51 = v33[3];
                  if ( v33 == v36 )
                  {
                    v36 = (_DWORD *)v33[4];
                  }
                  else
                  {
                    v49 = (_DWORD *)v33[4];
                  }

                  if ( v50 )
                  {
                    v49 = v36;
                  }

                  if ( v51 )
                  {
                    *(_DWORD *)(v51 + 16) = v49;
                    v49 = (_DWORD *)v33[4];
                  }

                  if ( v49 )
                  {
                    v49[3] = v51;
                  }

                  v34[4] = v33;
                  v33[3] = v34;
                  v34 = v33;
                  v33[4] = 0;
                }

                v33[1] = 0;
              }
            }
            else
            {
              v40 = v33 == v34;
              v33[1] = 0;
              if ( v33 == v34 )
              {
                v34 = (_DWORD *)v33[3];
              }
              else
              {
                v39 = v33[3];
              }

              v41 = (_DWORD *)v33[4];
              if ( v40 )
              {
                v42 = v34;
              }
              else
              {
                v41[3] = v39;
                v42 = (_DWORD *)v33[3];
              }

              if ( v33 == v36 )
              {
                v36 = v41;
              }

              if ( v42 )
              {
                v42[4] = v41;
                v41 = (_DWORD *)v33[4];
              }

              if ( v41 )
              {
                v41[3] = v42;
              }

              v33[3] = 0;
              v33[4] = 0;
            }

            goto LABEL_xC1FA;
          }

          goto LABEL_xC1FA;
        }

LABEL_xC258:
        *a2 = v34;
        *a3 = v36;
        v4 = *v5;
        goto LABEL_xBF3A;
      }

      v6 = v5;
    }

    ERR_put_error(20, 230, 280, "ssl_ciph.c", 1223);
    ++v5;
    if ( v7 == 5 )
    {
      goto LABEL_xC2F6;
    }

    v63 = 0;

LABEL_xC022:
    v4 = *v5;
    if ( !*v5 )
    {
      return v63;
    }

    v22 = v4 == 58;
    if ( v4 != 58 )
    {
      v22 = v4 == 32;
    }

    if ( v22 )
    {
      goto LABEL_xBF3A;
    }
  }
  while ( v4 == 59 || v4 == 44 );

  v23 = v5 + 1;
  while ( 1 )
  {
    v5 = v23;
    v25 = *v23++;
    v4 = v25;
    if ( !v25 )
    {
      return v63;
    }

    v24 = v4 == 32;
    if ( v4 != 32 )
    {
      v24 = v4 == 58;
    }

    if ( v24 )
    {
      goto LABEL_xBF3A;
    }

    if ( v4 == 59 || v4 == 44 )
    {
      goto LABEL_xBF74;
    }
  }
}
