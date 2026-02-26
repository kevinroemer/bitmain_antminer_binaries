int __fastcall do_dump(_DWORD *a1, unsigned int a2, int a3, int (__fastcall *a4)(const char *, int, int), int a5)
{
  _DWORD *v6; // r5
  int v9; // r0
  int v10; // r1
  bool v11; // zf
  char *v12; // r3
  int v13; // r1
  int v14; // r7
  int v15; // r10
  _DWORD *v16; // r9
  int v17; // r5
  const char *v18; // r8
  size_t v19; // r0
  int v20; // r0
  int v21; // r9
  int v22; // r8
  unsigned int v23; // r7
  int v24; // r0
  int v25; // r7
  int v26; // r0
  __int64 v27; // r0
  unsigned int v28; // r0
  int v29; // r1
  int v30; // r0
  int v31; // r8
  int v32; // r9
  unsigned int v33; // r7
  int v34; // r9
  const char *v35; // r5
  const char *v36; // t1
  int v37; // r8
  size_t v38; // r0
  char *v40; // [sp+10h] [bp-8Ch]
  int v41; // [sp+14h] [bp-88h]
  int nmemb; // [sp+18h] [bp-84h]
  _DWORD *v43; // [sp+1Ch] [bp-80h]
  void *base; // [sp+28h] [bp-74h]
  int v45; // [sp+2Ch] [bp-70h]
  char s[104]; // [sp+34h] [bp-68h] BYREF

  if ( !a1 )
  {
    return -1;
  }

  v6 = a1;
  switch ( *a1 )
  {
    case 0:
      v9 = a1[9];
      v10 = a2 & 0x20;
      v11 = v10 == 0;
      v12 = ":";
      if ( v10 )
      {
        v13 = 1;
      }
      else
      {
        v13 = 2;
      }

      if ( v11 )
      {
        v12 = ": ";
      }

      v41 = v13;
      v40 = v12;
      if ( v9 )
      {
        goto LABEL_xEF9A;
      }

      v6[9] = 1;
      v14 = json_object_iter(v6);
      if ( a4("{", 1, a5) )
      {
        goto LABEL_xEF9A;
      }

      if ( !v14 )
      {
        goto LABEL_xF0F2;
      }

      v15 = a3 + 1;
      if ( dump_indent(a2, a3 + 1, 0, a4, a5) )
      {
        goto LABEL_xEF9A;
      }

      if ( (a2 & 0x80) == 0 )
      {
        v16 = v6;
        while ( 1 )
        {
          v17 = json_object_iter_next(v16, v14);
          v18 = (const char *)json_object_iter_key(v14);
          v19 = strlen(v18);
          dump_string((int)v18, v19, (int (__fastcall *)(char *, int, int))a4, a5, a2);
          if ( a4(v40, v41, a5) )
          {
            break;
          }

          v20 = json_object_iter_value(v14);
          if ( do_dump(v20, a2, v15, a4, a5) )
          {
            break;
          }

          if ( !v17 )
          {
            v6 = v16;
            if ( !dump_indent(a2, a3, 0, a4, a5) )
            {
              goto LABEL_xF0F2;
            }

LABEL_xEF9A:
            v6[9] = 0;
            return -1;
          }

          if ( !a4(",", 1, a5) )
          {
            v14 = v17;
            if ( !dump_indent(a2, v15, 1, a4, a5) )
            {
              continue;
            }
          }

          break;
        }

        v6 = v16;
        goto LABEL_xEF9A;
      }

      nmemb = json_object_size(v6);
      v30 = jsonp_malloc(4 * nmemb);
      base = (void *)v30;
      if ( !v30 )
      {
        goto LABEL_xEF9A;
      }

      v45 = v30 - 4;
      v31 = v30 - 4;
      v32 = 0;
      do
      {
        ++v32;
        *(_DWORD *)(v31 + 4) = json_object_iter_key(v14);
        v31 += 4;
        v14 = json_object_iter_next(v6, v14);
      }
      while ( v14 );

      if ( nmemb != v32 )
      {
        _assert_fail("i == size", "compat/jansson-2.9/src/dump.c", 338u, "do_dump");
      }

      qsort(base, nmemb, 4u, (__compar_fn_t)compare_keys);
      v33 = 0;
      v34 = v45;
      v43 = v6;
      do
      {
        v36 = *(const char **)(v34 + 4);
        v34 += 4;
        v35 = v36;
        v37 = json_object_get(v43, v36);
        if ( !v37 )
        {
          _assert_fail("value", "compat/jansson-2.9/src/dump.c", 349u, "do_dump");
        }

        v38 = strlen(v35);
        dump_string((int)v35, v38, (int (__fastcall *)(char *, int, int))a4, a5, a2);
        if ( a4(v40, v41, a5) || do_dump(v37, a2, v15, a4, a5) )
        {
LABEL_xF21C:
          v6 = v43;
          jsonp_free(base);
          goto LABEL_xEF9A;
        }

        if ( v33 < nmemb - 1 )
        {
          if ( a4(",", 1, a5) || dump_indent(a2, v15, 1, a4, a5) )
          {
            goto LABEL_xF21C;
          }
        }

        else if ( dump_indent(a2, a3, 0, a4, a5) )
        {
          goto LABEL_xF21C;
        }

        ++v33;
      }
      while ( nmemb != v33 );

      v6 = v43;
      jsonp_free(base);

LABEL_xF0F2:
      v6[9] = 0;
      return a4((const char *)&word_67AC8, 1, a5);

    case 1:
      if ( a1[5] )
      {
        goto LABEL_xF044;
      }

      a1[5] = 1;
      v21 = json_array_size(a1);
      if ( a4("[", 1, a5) )
      {
        goto LABEL_xF044;
      }

      if ( !v21 )
      {
        goto LABEL_xF110;
      }

      v22 = a3 + 1;
      if ( dump_indent(a2, a3 + 1, 0, a4, a5) )
      {
        goto LABEL_xF044;
      }

      v23 = 0;
      break;

    case 2:
      v25 = json_string_value(a1);
      v26 = json_string_length(v6);
      return dump_string(v25, v26, (int (__fastcall *)(char *, int, int))a4, a5, a2);

    case 3:
      v27 = json_integer_value(a1);
      v28 = snprintf(s, 100u, "%lld", v27);
      if ( v28 > 99 )
      {
        return -1;
      }

      return a4(s, v28, a5);

    case 4:
      json_real_value();
      v29 = jsonp_dtostr(s, 100, (unsigned __int16)a2 >> 11);
      if ( v29 < 0 )
      {
        return -1;
      }

      return a4(s, v29, a5);

    case 5:
      return a4("true", 4, a5);

    case 6:
      return a4("false", 5, a5);

    case 7:
      return a4("null", 4, a5);

    default:
      return -1;
  }

  do
  {
    v24 = json_array_get(v6, v23);
    if ( do_dump(v24, a2, v22, a4, a5) )
    {
LABEL_xF044:
      v6[5] = 0;
      return -1;
    }

    if ( v21 - 1 > v23 )
    {
      if ( a4(",", 1, a5) || dump_indent(a2, v22, 1, a4, a5) )
      {
        goto LABEL_xF044;
      }
    }

    else if ( dump_indent(a2, a3, 0, a4, a5) )
    {
      goto LABEL_xF044;
    }

    ++v23;
  }
  while ( v21 != v23 );

LABEL_xF110:
  v6[5] = 0;
  return a4((const char *)&word_5E060, 1, a5);
}
