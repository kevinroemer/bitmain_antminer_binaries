int __fastcall pack(int a1, size_t **a2)
{
  int result; // r0
  int v5; // r3
  bool v6; // r7
  _DWORD *v7; // r6
  _DWORD *v8; // lr
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r4
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int *v17; // r3
  int v18; // r7
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r7
  int v26; // r3
  int v27; // r1
  char *v28; // r6
  int v29; // r0
  _QWORD *v30; // r3
  __int64 v31; // r0
  int v32; // r3
  bool v33; // r7
  _DWORD *v34; // r6
  _DWORD *v35; // lr
  int v36; // r0
  int v37; // r1
  int v38; // r2
  int v39; // r3
  _DWORD *v40; // r4
  int v41; // r1
  int v42; // r2
  int v43; // r3
  size_t *v44; // r3
  size_t v45; // r3
  int v46; // r7
  int v47; // r2
  int v48; // r6
  int v49; // r0
  int v50; // r1
  int v51; // r2
  _QWORD *v52; // r3
  __int64 v53; // d0
  int v55; // r0
  int v56; // r0
  int v57; // r4
  int v58; // r0
  int v59; // r4
  size_t v60; // [sp+8h] [bp-Ch] BYREF
  _DWORD v61[2]; // [sp+Ch] [bp-8h] BYREF

  switch ( *(_BYTE *)(a1 + 36) )
  {
    case 'I':
      v30 = (_QWORD *)(((unsigned int)*a2 + 7) & 0xFFFFFFF8);
      v31 = *v30;
      *a2 = (size_t *)(v30 + 1);
      return json_integer(v31, HIDWORD(v31));

    case 'O':
      next_token((_DWORD *)a1);
      v32 = *(unsigned __int8 *)(a1 + 36);
      v33 = v32 == 63;
      if ( v32 != 63 )
      {
        v34 = (_DWORD *)(a1 + 24);
        v35 = (_DWORD *)(a1 + 40);
        v36 = *(_DWORD *)(a1 + 24);
        v37 = *(_DWORD *)(a1 + 28);
        v38 = *(_DWORD *)(a1 + 32);
        v39 = *(_DWORD *)(a1 + 36);
        v40 = (_DWORD *)(a1 + 8);
        *v35 = v36;
        v35[1] = v37;
        v35[2] = v38;
        v35[3] = v39;
        v41 = v40[1];
        v42 = v40[2];
        v43 = v40[3];
        *v34 = *v40;
        v34[1] = v41;
        v34[2] = v42;
        v34[3] = v43;
      }

      v44 = (*a2)++;
      v45 = *v44;
      if ( v45 )
      {
        v46 = 0;
      }
      else
      {
        v46 = v33;
      }

      if ( v46 )
      {
        return json_null();
      }

      if ( !v45 )
      {
        return 0;
      }

      v47 = *(_DWORD *)(v45 + 4);
      if ( v47 != -1 )
      {
        *(_DWORD *)(v45 + 4) = v47 + 1;
      }

      return v45;

    case '[':
      v48 = json_array();
      while ( 1 )
      {
        next_token((_DWORD *)a1);
        if ( *(_BYTE *)(a1 + 36) == 93 )
        {
          return v48;
        }

        *(_BYTE *)(a1 + 36);
        if ( !*(_BYTE *)(a1 + 36) )
        {
          break;
        }

        v49 = pack(a1, a2);
        if ( !v49 )
        {
          goto LABEL_x1ABA;
        }

        if ( json_array_append_new(v48, v49, v51) )
        {
          set_error((int *)a1, "<internal>", "Unable to append to array");
          goto LABEL_x1ABA;
        }
      }

      set_error((int *)a1, "<format>", "Unexpected end of format string");

LABEL_x1ABA:
      if ( !v48 )
      {
        return 0;
      }

      v58 = *(_DWORD *)(v48 + 4);
      if ( v58 == -1 )
      {
        return 0;
      }

      v59 = v58 - 1;
      *(_DWORD *)(v48 + 4) = v58 - 1;
      if ( v58 != 1 )
      {
        return 0;
      }

      json_delete(v48, v50);
      return v59;

    case 'b':
      if ( *(*a2)++ )
      {
        return json_true();
      }
      else
      {
        return json_false();
      }

    case 'f':
      v52 = (_QWORD *)(((unsigned int)*a2 + 7) & 0xFFFFFFF8);
      v53 = *v52;
      *a2 = (size_t *)(v52 + 1);
      return json_real();

    case 'i':
      v55 = *(*a2)++;
      return json_integer(v55, v55 >> 31);

    case 'n':
      return json_null();

    case 'o':
      next_token((_DWORD *)a1);
      v5 = *(unsigned __int8 *)(a1 + 36);
      v6 = v5 == 63;
      if ( v5 != 63 )
      {
        v7 = (_DWORD *)(a1 + 24);
        v8 = (_DWORD *)(a1 + 40);
        v9 = *(_DWORD *)(a1 + 24);
        v10 = *(_DWORD *)(a1 + 28);
        v11 = *(_DWORD *)(a1 + 32);
        v12 = *(_DWORD *)(a1 + 36);
        v13 = (_DWORD *)(a1 + 8);
        *v8 = v9;
        v8[1] = v10;
        v8[2] = v11;
        v8[3] = v12;
        v14 = v13[1];
        v15 = v13[2];
        v16 = v13[3];
        *v7 = *v13;
        v7[1] = v14;
        v7[2] = v15;
        v7[3] = v16;
      }

      v17 = (int *)(*a2)++;
      result = *v17;
      if ( *v17 )
      {
        v18 = 0;
      }
      else
      {
        v18 = v6;
      }

      if ( v18 )
      {
        return json_null();
      }

      return result;

    case 's':
      next_token((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 36) == 63 )
      {
        result = read_string(a1, a2, "string", &v60, v61);
        if ( !result )
        {
          return json_null();
        }
      }
      else
      {
        v19 = *(_DWORD *)(a1 + 28);
        v20 = *(_DWORD *)(a1 + 32);
        v21 = *(_DWORD *)(a1 + 36);
        *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(a1 + 44) = v19;
        *(_DWORD *)(a1 + 48) = v20;
        *(_DWORD *)(a1 + 52) = v21;
        v22 = *(_DWORD *)(a1 + 12);
        v23 = *(_DWORD *)(a1 + 16);
        v24 = *(_DWORD *)(a1 + 20);
        *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(a1 + 28) = v22;
        *(_DWORD *)(a1 + 32) = v23;
        *(_DWORD *)(a1 + 36) = v24;
        result = read_string(a1, a2, "string", &v60, v61);
        if ( !result )
        {
          return result;
        }
      }

      if ( v61[0] )
      {
        return jsonp_stringn_nocheck_own(result, v60);
      }
      else
      {
        return json_stringn_nocheck();
      }

    case '{':
      v25 = json_object();
      next_token((_DWORD *)a1);
      v26 = *(unsigned __int8 *)(a1 + 36);
      if ( v26 == 125 )
      {
        return v25;
      }

      *(_BYTE *)(a1 + 36);
      if ( !*(_BYTE *)(a1 + 36) )
      {
        goto LABEL_x1AFE;
      }

      if ( v26 != 115 )
      {
        goto LABEL_x1B16;
      }

      break;

    default:
      set_error((int *)a1, "<format>", "Unexpected format character '%c'", *(unsigned __int8 *)(a1 + 36));
      return 0;
  }

  while ( 1 )
  {
    v28 = (char *)read_string(a1, a2, "object key", &v60, v61);
    if ( !v28 )
    {
      break;
    }

    next_token((_DWORD *)a1);
    v29 = pack(a1, a2);
    if ( !v29 )
    {
      goto LABEL_x1A7E;
    }

    if ( json_object_set_new_nocheck(v25, v28, v29) )
    {
      set_error((int *)a1, "<internal>", "Unable to add key \"%s\"", v28);

LABEL_x1A7E:
      if ( v61[0] )
      {
        jsonp_free(v28);
      }

      break;
    }

    if ( v61[0] )
    {
      jsonp_free(v28);
    }

    next_token((_DWORD *)a1);
    v26 = *(unsigned __int8 *)(a1 + 36);
    if ( v26 == 125 )
    {
      return v25;
    }

    *(_BYTE *)(a1 + 36);
    if ( !*(_BYTE *)(a1 + 36) )
    {
LABEL_x1AFE:
      set_error((int *)a1, "<format>", "Unexpected end of format string");
      break;
    }

    if ( v26 != 115 )
    {
LABEL_x1B16:
      set_error((int *)a1, "<format>", "Expected format 's', got '%c'", v26);
      break;
    }
  }

  if ( !v25 )
  {
    return 0;
  }

  v56 = *(_DWORD *)(v25 + 4);
  if ( v56 == -1 )
  {
    return 0;
  }

  v57 = v56 - 1;
  *(_DWORD *)(v25 + 4) = v56 - 1;
  if ( v56 != 1 )
  {
    return 0;
  }

  json_delete(v25, v27);
  return v57;
}
