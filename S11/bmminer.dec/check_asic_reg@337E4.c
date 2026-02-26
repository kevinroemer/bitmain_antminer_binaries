int __fastcall check_asic_reg(int a1)
{
  __int64 v1; // d0
  int v2; // r5
  int *v3; // r10
  int v5; // r9
  int *v6; // r4
  int *v7; // r3
  int v8; // r10
  int v9; // r11
  int *v10; // r8
  unsigned int v11; // r6
  int v12; // r7
  int v13; // r5
  int *v14; // r10
  int v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int *v19; // r3
  int v20; // r2
  int *v21; // r3
  unsigned int v22; // r2
  int v23; // r3
  int *v24; // r3
  int v25; // r8
  int v26; // r3
  int *v27; // r4
  char *v28; // r8
  int v29; // t1
  char *v30; // r0
  bool v31; // zf
  int v32; // r3
  bool v33; // nf
  int *v35; // r3
  unsigned int v36; // r1
  unsigned __int64 v37; // [sp+8h] [bp-46Ch]
  int v38; // [sp+10h] [bp-464h]
  int v39; // [sp+14h] [bp-460h]
  int *v40; // [sp+18h] [bp-45Ch]
  unsigned __int64 *v41; // [sp+1Ch] [bp-458h]
  char *v42; // [sp+20h] [bp-454h]
  unsigned __int64 v43; // [sp+28h] [bp-44Ch]
  int *v44; // [sp+30h] [bp-444h]
  int v45; // [sp+3Ch] [bp-438h] BYREF
  char v46; // [sp+40h] [bp-434h] BYREF
  char nptr[12]; // [sp+44h] [bp-430h] BYREF
  char v48[32]; // [sp+50h] [bp-424h] BYREF
  char s[1028]; // [sp+70h] [bp-404h] BYREF

  v2 = 0;
  v45 = 0;
  v46 = 0;
  v3 = &dev;
  while ( 1 )
  {
    v5 = 0;
    v41 = rate;
    v42 = displayed_rate;
    clear_register_value_buf();
    v40 = rate_error;

LABEL_x3848:
    if ( *(_DWORD *)(*v3 + 4 * (v5 + 2)) != 1 )
    {
      goto LABEL_x3824;
    }

    read_asic_register((unsigned __int8)v5, 1, 0, (unsigned __int8)a1);
    if ( a1 )
    {
      if ( a1 == 8 )
      {
        sprintf(s, "\nget RT hashrate from Chain[%d]: (asic index start from 1-%d)\n", v5, 84);
        writeLogFile(s);
        if ( v2 > 2 )
        {
          goto LABEL_x3BAC;
        }
      }

      else if ( v2 > 2 )
      {
        goto LABEL_x3BAC;
      }
    }
    else
    {
      *(_BYTE *)(*v3 + v5 + 21484) = 0;
      if ( v2 > 2 )
      {
        goto LABEL_x3BAC;
      }
    }

    v6 = reg_value_buf;
    v38 = 0;
    v43 = 0;
    v7 = v3;
    v8 = a1;
    v9 = 0;
    v10 = v7;

LABEL_x38A8:
    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    v11 = v6[2];
    if ( v11 <= 510 && (unsigned int)v6[1] <= 510 )
    {
      break;
    }

    a1 = v8;
    ++v2;
    v3 = v10;
    pthread_mutex_unlock(&reg_mutex);
  }

  if ( !v11 )
  {
    ++v2;
    cgsleep_ms(100);
    pthread_mutex_unlock(&reg_mutex);
    if ( v2 != 3 )
    {
      goto LABEL_x38A8;
    }

    v24 = v10;
    v25 = v9;
    a1 = v8;
    v3 = v24;
    if ( !a1 )
    {
      goto LABEL_x3C1A;
    }

    goto LABEL_x3A0C;
  }

  v38 += v11;
  if ( v38 > 600 )
  {
    pthread_mutex_unlock(&reg_mutex);
    return 0;
  }

  v12 = v8;
  v13 = 0;
  v14 = v10;
  do
  {
    while ( 1 )
    {
      v15 = v6[1] + 1;
      if ( BYTE1(v6[2 * v15 + 2]) != v5 )
      {
        v6[1] = v15;
        --v6[2];
        if ( (unsigned int)v6[1] > 510 )
        {
          v6[1] = 0;
        }

        goto LABEL_x3904;
      }

      v16 = v6[2 * v15 + 1];
      v17 = v6[1];
      HIBYTE(v45) = v16;
      v18 = v6[2 * v17 + 3];
      v19 = &v6[2 * v6[1] + 2];
      BYTE2(v45) = BYTE1(v18);
      v20 = v19[1];
      v21 = &v6[2 * v6[1] + 2];
      BYTE1(v45) = BYTE2(v20);
      v22 = HIBYTE(v21[1]);
      ++v6[1];
      v23 = v6[2];
      LOBYTE(v45) = v22;
      v6[2] = v23 - 1;
      if ( (unsigned int)v6[1] > 510 )
      {
        v6[1] = 0;
      }

      if ( !v12 )
      {
        break;
      }

      if ( v12 == 12 )
      {
        sprintf(s, "chain[%d]: the asic freq is 0x%x\n", v5, v6[2 * v6[1] + 3]);
        writeInitLogFile(s);
      }
      else
      {
        if ( v12 == 24 )
        {
          sprintf(s, "chain[%02d] chip[%02d]: the asic TICKET_MASK is 0x%08x\n", v5, ++v9, v6[2 * v6[1] + 3]);
        }

        else if ( v12 == 20 )
        {
          sprintf(s, "chain[%02d] chip[%02d]: the asic HASH_COUNTING_NUMBER is 0x%08x\n", v5, ++v9, v6[2 * v6[1] + 3]);
        }
        else
        {
          if ( v12 != 16 )
          {
            if ( v12 == 8 )
            {
              v39 = v9 + 1;
              if ( v9 + 1 <= 84 )
              {
                v44 = v6;
                v27 = &v45;
                v28 = nptr;
                do
                {
                  v29 = *(unsigned __int8 *)v27;
                  v27 = (int *)((char *)v27 + 1);
                  v30 = v28;
                  v28 += 2;
                  sprintf(v30, "%02x", v29);
                }
                while ( v27 != (int *)&v46 );

                v6 = v44;
                v37 = (__int64)strtol(nptr, nullptr, 16) << 24;
                if ( v37 <= 99999999999LL )
                {
                  v43 += v37;
                }

                suffix_string_c5_constprop_16(v37, v48, 32u, 6);
                sprintf(s, "Asic[%02d]=%s ", v39, v48);
                writeLogFile(s);
                strtod(v48, nullptr);
                v31 = (v39 & 7) == 0;
                if ( (v39 & 7) != 0 )
                {
                  v31 = v39 == 84;
                }

                chain_asic_RT[84 * v5 + v9] = v1;
                if ( v31 )
                {
                  strcpy(s, "\n");
                  writeLogFile(s);
                }
              }

              ++v9;
            }

            goto LABEL_x3904;
          }

          sprintf(s, "chain[%02d] chip[%02d]: the asic START_NONCE_OFFSET is 0x%08x\n", v5, ++v9, v6[2 * v6[1] + 3]);
        }

        writeInitLogFile(s);
      }

LABEL_x3904:
      if ( ++v13 == v11 )
      {
        goto LABEL_x398A;
      }
    }

    ++v13;
    ++*(_BYTE *)(*v14 + v5 + 21484);
  }
  while ( v13 != v11 );

LABEL_x398A:
  v10 = v14;
  v8 = v12;
  if ( v12 || *(_BYTE *)(*v10 + v5 + 21484) != 84 )
  {
    v2 = 0;
    pthread_mutex_unlock(&reg_mutex);
    goto LABEL_x38A8;
  }

  v35 = v10;
  v25 = v9;
  v3 = v35;
  a1 = 0;
  pthread_mutex_unlock(&reg_mutex);

LABEL_x3C1A:
  v36 = *(unsigned __int8 *)(*v3 + v5 + 21484);
  if ( *(unsigned __int8 *)(*v3 + 21550) < v36 )
  {
    *(_BYTE *)(*v3 + 21550) = v36;
  }

LABEL_x3A0C:
  if ( v25 )
  {
    *v41 = v43;
    suffix_string_c5_constprop_16(v43, v42, 32u, 6);
    v26 = (unsigned __int8)status_error;
    *v40 = 0;
    if ( v26 )
    {
      *v40 = 1;
      goto LABEL_x3A44;
    }

    goto LABEL_x3BC6;
  }

LABEL_x3BAC:
  v32 = *v40 + 1;
  v33 = *v40 - 2 < 0;
  *v40 = v32;
  if ( !(v33 ^ __OFSUB__(v32, 3) | (v32 == 3)) || status_error )
  {
LABEL_x3A44:
    *v41 = 0;
    suffix_string_c5_constprop_16(0, v42, 32u, 6);
  }

LABEL_x3BC6:
  v2 = 0;
  clear_register_value_buf();

LABEL_x3824:
  ++v5;
  ++v41;
  v42 += 32;
  ++v40;
  if ( v5 != 16 )
  {
    goto LABEL_x3848;
  }

  return 1;
}
