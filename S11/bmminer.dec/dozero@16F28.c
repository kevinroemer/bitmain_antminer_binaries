int __fastcall dozero(unsigned int *a1, int a2, char *s, unsigned __int8 a4, int a5)
{
  unsigned int *v7; // r6
  char *v9; // r0
  char *v10; // r5
  int v11; // r8
  int v12; // r10
  int v13; // r9
  const __int32_t **v14; // r0
  int v15; // r4
  bool v16; // zf
  const char *v18; // r3
  int v19; // r1
  unsigned __int8 v20; // [sp+20h] [bp+20h]

  if ( !s || !*s )
  {
    v18 = nullptr;
    v20 = a4;
    v19 = 94;
    return message(a1, v19, 0, (int)v18, v20);
  }

  v7 = a1;
  v9 = strchr(s, 44);
  v10 = v9;
  if ( !v9 || (*v9 = 0, v9 == (char *)-1) || (v11 = (unsigned __int8)v9[1], !v9[1]) )
  {
    v18 = nullptr;
    v20 = a4;
    a1 = v7;
    v19 = 75;
    return message(a1, v19, 0, (int)v18, v20);
  }

  if ( !strcasecmp(s, "all") )
  {
    v13 = 0;
    v12 = 1;
  }
  else
  {
    if ( strcasecmp(s, "bestshare") )
    {
      v20 = a4;
      v18 = s;
      a1 = v7;
      v19 = 95;
      return message(a1, v19, 0, (int)v18, v20);
    }

    v12 = 0;
    v13 = 1;
  }

  v14 = _ctype_tolower_loc();
  v15 = LOBYTE((*v14)[v11]);
  v16 = v15 == 116;
  if ( v15 != 116 )
  {
    v16 = v15 == 102;
  }

  v10[1] = v15;
  if ( !v16 )
  {
    v18 = nullptr;
    v20 = a4;
    a1 = v7;
    v19 = 76;
    return message(a1, v19, 0, (int)v18, v20);
  }

  if ( v15 == 116 )
  {
    v14 = (const __int32_t **)print_summary();
    if ( !v12 )
    {
      goto LABEL_x6FAC;
    }

    goto LABEL_x7004;
  }

  if ( v12 )
  {
LABEL_x7004:
    v14 = (const __int32_t **)zero_stats();
  }

LABEL_x6FAC:
  if ( v13 )
  {
    zero_bestshare(v14);
  }

  v18 = "BestShare";
  if ( v12 )
  {
    v18 = "All";
  }

  v20 = a4;
  a1 = v7;
  if ( v15 == 116 )
  {
    v19 = 96;
  }
  else
  {
    v19 = 97;
  }

  return message(a1, v19, 0, (int)v18, v20);
}
