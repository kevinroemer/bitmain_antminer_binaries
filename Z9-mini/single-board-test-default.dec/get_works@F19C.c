int get_works()
{
  FILE *v0; // r0
  int work; // r0
  unsigned int v3; // r4
  unsigned int v4; // r4
  char s[64]; // [sp+Ch] [bp+4h] BYREF
  int v7; // [sp+4Ch] [bp+44h]
  int v8; // [sp+50h] [bp+48h]
  unsigned int v9; // [sp+54h] [bp+4Ch]
  unsigned int v10; // [sp+58h] [bp+50h]
  unsigned int v11; // [sp+5Ch] [bp+54h]
  unsigned int v12; // [sp+60h] [bp+58h]
  unsigned int k; // [sp+64h] [bp+5Ch]
  unsigned int m; // [sp+68h] [bp+60h]
  int v15; // [sp+6Ch] [bp+64h]
  int v16; // [sp+70h] [bp+68h]
  unsigned int v17; // [sp+74h] [bp+6Ch]
  unsigned int v18; // [sp+78h] [bp+70h]
  int v19; // [sp+7Ch] [bp+74h]
  int i; // [sp+80h] [bp+78h]
  int j; // [sp+84h] [bp+7Ch]

  memset(s, 0, sizeof(s));
  v8 = 0;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  m = 0;
  k = 0;
  v7 = 0;
  v12 = dword_146588;
  v11 = dword_14658C;
  v10 = dword_146590;
  v9 = dword_146594;
  printf("\n--- %s\n", "get_works");
  if ( dword_146528 == 1 )
  {
    for ( i = 0; i <= 31; ++i )
    {
      if ( (v12 & 1) != 0 )
      {
        ++v16;
      }

      v12 >>= 1;
      if ( (v11 & 1) != 0 )
      {
        ++v16;
      }

      v11 >>= 1;
      if ( (v10 & 1) != 0 )
      {
        ++v16;
      }

      v10 >>= 1;
      if ( (v9 & 1) != 0 )
      {
        ++v16;
      }

      v9 >>= 1;
    }

    printf("%s: single ASIC : we need test %d cores\n\n", "get_works", v16);
  }

  v12 = dword_146588;
  v11 = dword_14658C;
  v10 = dword_146590;
  v9 = dword_146594;
  if ( dword_146530 == 1385 )
  {
    v17 = 50;
  }

  if ( gHashBoard_V9 )
  {
    v18 = 45;
  }

  v15 = 0;
  if ( dword_146528 == 1 )
  {
    for ( j = 0; j < v16; ++j )
    {
      while ( v15 < (int)v17 )
      {
        if ( v15 > 31 )
        {
          if ( v15 > 63 )
          {
            if ( v15 > 95 )
            {
              if ( (v9 & 1) != 0 )
              {
                sprintf(s, "%s%s%02i.txt", dest, byte_1361AC, v15++);
                v9 >>= 1;
                break;
              }

              v9 >>= 1;
            }
            else
            {
              if ( (v10 & 1) != 0 )
              {
                sprintf(s, "%s%s%02i.txt", dest, byte_1361AC, v15++);
                v10 >>= 1;
                break;
              }

              v10 >>= 1;
            }
          }
          else
          {
            if ( (v11 & 1) != 0 )
            {
              sprintf(s, "%s%s%02i.txt", dest, byte_1361AC, v15++);
              v11 >>= 1;
              break;
            }

            v11 >>= 1;
          }
        }
        else
        {
          if ( (v12 & 1) != 0 )
          {
            sprintf(s, "%s%s%02i.txt", dest, byte_1361AC, v15++);
            v12 >>= 1;
            break;
          }

          v12 >>= 1;
        }

        ++v15;
      }

      v0 = fopen(s, "r");
      *((_DWORD *)&cgpu + j) = v0;
      if ( !*((_DWORD *)&cgpu + j) )
      {
        goto LABEL_x462;
      }

      work = get_work(j, dword_1464FC);
      *((_DWORD *)&cgpu + j + 16555) = work;
      fclose(*((FILE **)&cgpu + j));
    }
  }
  else
  {
    for ( k = 0; v18 > k; ++k )
    {
      *((_DWORD *)&cgpu + k + 16427) = malloc(116 * v17 * dword_1464FC);
      if ( !*((_DWORD *)&cgpu + k + 16427) )
      {
        printf("%s: malloc struct work err!\n", "get_works");
        return -1;
      }

      for ( m = 0; v17 > m; ++m )
      {
        sprintf(s, "%s%02i%s%02i.txt", dest, k, byte_1361AC, m);
        v3 = k * v17 + m;
        *((_DWORD *)&cgpu + v3) = fopen(s, "r");
        if ( !*((_DWORD *)&cgpu + k * v17 + m) )
        {
LABEL_x462:
          printf("%s: Open test file %s error\n", "get_works", s);
          return -1;
        }

        v4 = k * v17 + m;
        *((_DWORD *)&cgpu + v4 + 16555) = get_work_hash_board(k, m, *((FILE **)&cgpu + v4), dword_1464FC);
        fclose(*((FILE **)&cgpu + k * v17 + m));
      }
    }
  }

  dword_1463EC = dword_1363EC;
  v19 = 0;
  if ( dword_146528 == 1 )
  {
    for ( j = 0; j < v16; ++j )
    {
      if ( dword_1463EC > *((_DWORD *)&cgpu + j + 16555) )
      {
        dword_1463EC = *((_DWORD *)&cgpu + j + 16555);
        v19 = j;
      }
    }
  }
  else
  {
    for ( j = 0; (int)(v17 * v18) > j; ++j )
    {
      if ( dword_1463EC > *((_DWORD *)&cgpu + j + 16555) )
      {
        dword_1463EC = *((_DWORD *)&cgpu + j + 16555);
        v19 = j;
      }
    }
  }

  if ( dword_1464FC <= (unsigned int)dword_1463EC )
  {
    return 0;
  }

  write_lcd(1u, (int)"Get Less Work", 13u);
  printf("%s: cgpu.subid[%d] = %d, is the least pattern number\n", "get_works", v19, dword_1463EC);
  return -1;
}
