int __fastcall unpack(int a1, int *a2, _QWORD ***a3)
{
  __int64 v3; // d0
  int ***v7; // r3
  int **v8; // r3
  int v9; // r3
  int **v11; // r3
  int *v12; // r9
  _DWORD *v13; // r5
  _DWORD *v14; // r6
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r4
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r0
  int v24; // r8
  int v25; // r5
  int v26; // r1
  int v27; // r3
  bool v28; // zf
  int v29; // r0
  int v30; // r6
  int v31; // r9
  char *v32; // r5
  int v33; // r0
  int v34; // r0
  int v35; // r0
  size_t v36; // r0
  _QWORD **v37; // r3
  _QWORD *v38; // r5
  int v39; // r5
  _DWORD **v40; // r2
  int v41; // r3
  int ***v42; // r3
  int v43; // r8
  int v44; // r9
  int v45; // r5
  bool v46; // zf
  bool v47; // r3
  int v48; // r3
  int v49; // r0
  int v50; // r3
  __int64 **v51; // r3
  __int64 *v52; // r5
  __int64 v53; // r0
  _DWORD **v54; // r3
  _DWORD *v55; // r5
  int v56; // r0
  _QWORD **v57; // r3
  _QWORD *v58; // r5
  char **v59; // r3
  char *v60; // r10
  char v61; // r9
  char v62; // r9
  int v64; // r0
  int v65; // r3
  int **v66; // r3
  int *v67; // r5
  int v68; // r0
  int v69; // r3
  int v70; // r0
  int v71; // r0
  char *v72; // r6
  int v73; // r5
  int v74; // r0
  int v75; // r0
  int v76; // r0
  size_t v77; // r0
  const char *v78; // r0
  int v79; // [sp+0h] [bp-30h]
  _BYTE v80[12]; // [sp+8h] [bp-28h] BYREF
  int v81[7]; // [sp+14h] [bp-1Ch] BYREF

  switch ( *(_BYTE *)(a1 + 36) )
  {
    case 'F':
      if ( !a2 )
      {
        goto LABEL_x13EA;
      }

      if ( (unsigned int)(*a2 - 3) > 1 )
      {
        set_error((int *)a1, "<validation>", "Expected real or integer, got %s", (&type_names)[*a2]);
        return -1;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
        {
          return 0;
        }

        v37 = (*a3)++;
        v38 = *v37;
        json_number_value(a2);
        v9 = 0;
        *v38 = v3;
      }

      return v9;

    case 'I':
      if ( !a2 )
      {
        goto LABEL_x13EA;
      }

      v50 = *a2;
      if ( *a2 != 3 )
      {
        goto LABEL_x1550;
      }

      if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
      {
        return 0;
      }

      v51 = (*a3)++;
      v52 = *v51;
      v53 = json_integer_value(a2);
      v9 = 0;
      *v52 = v53;
      return v9;

    case 'O':
      if ( !a2 )
      {
        goto LABEL_xFC6;
      }

      if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
      {
        return 0;
      }

      v41 = a2[1];
      if ( v41 != -1 )
      {
        a2[1] = v41 + 1;
      }

      v42 = (int ***)(*a3)++;
      v8 = *v42;

LABEL_xFD6:
      *v8 = a2;
      return 0;

    case '[':
      if ( a2 && *a2 != 1 )
      {
        set_error((int *)a1, "<validation>", "Expected array, got %s", (&type_names)[*a2]);
        return -1;
      }

      v43 = 0;
      v44 = 0;
      next_token((_DWORD *)a1);
      while ( 2 )
      {
        v45 = *(unsigned __int8 *)(a1 + 36);
        if ( v45 == 93 )
        {
LABEL_x1212:
          if ( v43 )
          {
            v47 = v43 == 1;
          }
          else
          {
            if ( (*(_DWORD *)(a1 + 60) & 2) == 0 )
            {
              return 0;
            }

            v47 = 1;
          }

          if ( a2 )
          {
            v48 = v47;
          }
          else
          {
            v48 = 0;
          }

          if ( v48 && v44 != json_array_size(a2) )
          {
            v49 = json_array_size(a2);
            set_error((int *)a1, "<validation>", "%li array item(s) left unpacked", v49 - v44);
            return -1;
          }

          return 0;
        }

        while ( 1 )
        {
          if ( v43 )
          {
            if ( v43 == 1 )
            {
              v65 = 33;
            }
            else
            {
              v65 = 42;
            }

            set_error((int *)a1, "<format>", "Expected ']' after '%c', got '%c'", v65, v45);
            return -1;
          }

          if ( !v45 )
          {
            set_error((int *)a1, "<format>", "Unexpected end of format string");
            return -1;
          }

          v46 = v45 == 42;
          if ( v45 != 42 )
          {
            v46 = v45 == 33;
          }

          if ( !v46 )
          {
            break;
          }

          if ( v45 == 33 )
          {
            v43 = 1;
          }
          else
          {
            v43 = -1;
          }

          next_token((_DWORD *)a1);
          v45 = *(unsigned __int8 *)(a1 + 36);
          if ( v45 == 93 )
          {
            goto LABEL_x1212;
          }
        }

        if ( !strchr("{[siIbfFOon", v45) )
        {
LABEL_x1328:
          set_error((int *)a1, "<format>", "Unexpected format character '%c'");
          return -1;
        }

        if ( !a2 || json_array_get(a2, v44) )
        {
          if ( unpack(a1) )
          {
            return -1;
          }

          ++v44;
          next_token((_DWORD *)a1);
          continue;
        }

        break;
      }

      set_error((int *)a1, "<validation>", "Array index %lu out of range", v44);
      return -1;

    case 'b':
      if ( !a2 )
      {
        goto LABEL_x13EA;
      }

      v39 = *a2;
      if ( (unsigned int)(*a2 - 5) > 1 )
      {
        set_error((int *)a1, "<validation>", "Expected true or false, got %s", (&type_names)[v39]);
        return -1;
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 60) & 1;
        if ( v9 )
        {
          return 0;
        }

        v40 = (_DWORD **)(*a3)++;
        **v40 = v39 == 5;
      }

      return v9;

    case 'f':
      if ( !a2 )
      {
        goto LABEL_x13EA;
      }

      if ( *a2 == 4 )
      {
        if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
        {
          return 0;
        }

        v57 = (*a3)++;
        v58 = *v57;
        json_real_value(a2);
        v9 = 0;
        *v58 = v3;
      }
      else
      {
        set_error((int *)a1, "<validation>", "Expected real, got %s", (&type_names)[*a2]);
        return -1;
      }

      return v9;

    case 'i':
      if ( !a2 )
      {
LABEL_x13EA:
        if ( (*(_DWORD *)(a1 + 60) & 1) == 0 )
        {
          ++*a3;
        }

        return 0;
      }

      v50 = *a2;
      if ( *a2 == 3 )
      {
        if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
        {
          return 0;
        }

        v54 = (_DWORD **)(*a3)++;
        v55 = *v54;
        v56 = json_integer_value(a2);
        v9 = 0;
        *v55 = v56;
      }
      else
      {
LABEL_x1550:
        set_error((int *)a1, "<validation>", "Expected integer, got %s", (&type_names)[v50]);
        return -1;
      }

      return v9;

    case 'n':
      if ( !a2 || *a2 == 7 )
      {
        return 0;
      }

      set_error((int *)a1, "<validation>", "Expected null, got %s", (&type_names)[*a2]);
      return -1;

    case 'o':
LABEL_xFC6:
      if ( (*(_DWORD *)(a1 + 60) & 1) == 0 )
      {
        v7 = (int ***)(*a3)++;
        v8 = *v7;
        if ( a2 )
        {
          goto LABEL_xFD6;
        }
      }

      return 0;

    case 's':
      if ( a2 && *a2 != 2 )
      {
        set_error((int *)a1, "<validation>", "Expected string, got %s", (&type_names)[*a2]);
        return -1;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
        {
          return 0;
        }

        v11 = (int **)(*a3)++;
        v12 = *v11;
        if ( *v11 )
        {
          next_token((_DWORD *)a1);
          if ( *(_BYTE *)(a1 + 36) == 37 )
          {
            v66 = (int **)(*a3)++;
            v67 = *v66;
            if ( *v66 )
            {
              if ( !a2 )
              {
                return 0;
              }

              *v12 = json_string_value(a2);
              v68 = json_string_length(a2);
              v9 = 0;
              *v67 = v68;
            }
            else
            {
              set_error((int *)a1, "<args>", "NULL string length argument");
              return -1;
            }
          }
          else
          {
            v13 = (_DWORD *)(a1 + 24);
            v14 = (_DWORD *)(a1 + 40);
            v15 = *(_DWORD *)(a1 + 24);
            v16 = *(_DWORD *)(a1 + 28);
            v17 = *(_DWORD *)(a1 + 32);
            v18 = *(_DWORD *)(a1 + 36);
            v19 = (_DWORD *)(a1 + 8);
            *v14 = v15;
            v14[1] = v16;
            v14[2] = v17;
            v14[3] = v18;
            v20 = v19[1];
            v21 = v19[2];
            v22 = v19[3];
            *v13 = *v19;
            v13[1] = v20;
            v13[2] = v21;
            v13[3] = v22;
            if ( !a2 )
            {
              return 0;
            }

            v23 = json_string_value(a2);
            v9 = 0;
            *v12 = v23;
          }
        }
        else
        {
          set_error((int *)a1, "<args>", "NULL string argument");
          return -1;
        }
      }

      return v9;

    case '{':
      if ( hashtable_init(v81) )
      {
        set_error((int *)a1, "<internal>", "Out of memory");
        return -1;
      }

      if ( a2 && *a2 )
      {
        set_error((int *)a1, "<validation>", "Expected object, got %s", (&type_names)[*a2]);
        v25 = -1;
        goto LABEL_x140C;
      }

      v24 = 0;
      v25 = 0;
      next_token((_DWORD *)a1);
      while ( 1 )
      {
        v27 = *(unsigned __int8 *)(a1 + 36);
        if ( v27 == 125 )
        {
          break;
        }

        while ( 1 )
        {
          if ( v25 )
          {
            v79 = v27;
            if ( v25 == 1 )
            {
              v69 = 33;
            }
            else
            {
              v69 = 42;
            }

            v25 = -1;
            set_error((int *)a1, "<format>", "Expected '}' after '%c', got '%c'", v69, v79);
            goto LABEL_x140C;
          }

          if ( !v27 )
          {
            v25 = -1;
            set_error((int *)a1, "<format>", "Unexpected end of format string");
            goto LABEL_x140C;
          }

          v28 = v27 == 42;
          if ( v27 != 42 )
          {
            v28 = v27 == 33;
          }

          if ( !v28 )
          {
            break;
          }

          if ( v27 == 33 )
          {
            v25 = 1;
          }
          else
          {
            v25 = -1;
          }

          next_token((_DWORD *)a1);
          v27 = *(unsigned __int8 *)(a1 + 36);
          if ( v27 == 125 )
          {
            goto LABEL_x109A;
          }
        }

        if ( v27 != 115 )
        {
          v25 = -1;
          set_error((int *)a1, "<format>", "Expected format 's', got '%c'", v27);
          goto LABEL_x140C;
        }

        v59 = (char **)(*a3)++;
        v60 = *v59;
        if ( !*v59 )
        {
          v25 = -1;
          set_error((int *)a1, "<args>", "NULL object key");
          goto LABEL_x140C;
        }

        next_token((_DWORD *)a1);
        if ( *(_BYTE *)(a1 + 36) == 63 )
        {
          v24 = 1;
          next_token((_DWORD *)a1);
          v61 = 1;
        }
        else
        {
          v61 = 0;
        }

        if ( a2 )
        {
          v62 = v61 ^ 1;
          if ( !json_object_get(a2, v60) && v62 & 1 )
          {
            set_error((int *)a1, "<validation>", "Object item not found: %s", v60);
            v25 = -1;
            goto LABEL_x140C;
          }
        }

        if ( unpack(a1) )
        {
          v25 = -1;

LABEL_x140C:
          hashtable_close((int)v81, v26);
          return v25;
        }

        v64 = json_null();
        hashtable_set(v81, v60, v64);
        next_token((_DWORD *)a1);
      }

LABEL_x109A:
      if ( v25 )
      {
        v25 = v25 == 1;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 60) & 2) == 0 )
        {
          goto LABEL_x140C;
        }

        LOBYTE(v25) = 1;
      }

      if ( !a2 )
      {
        v25 = 0;
      }

      if ( !v25 )
      {
        goto LABEL_x140C;
      }

      if ( v24 )
      {
        v29 = json_object_iter(a2);
        v30 = 0;
        v31 = 0;
        v32 = (char *)json_object_iter_key(v29);
        if ( v32 )
        {
          do
          {
            v35 = json_object_key_to_iter(v32);
            if ( !json_object_iter_value(v35) )
            {
              break;
            }

            if ( !hashtable_get((int)v81, v32) )
            {
              ++v31;
              if ( v30 )
              {
                strbuffer_append_bytes((int)v80, ", ", 2u);
              }
              else
              {
                strbuffer_init(v80);
              }

              v30 = 1;
              v36 = strlen(v32);
              strbuffer_append_bytes((int)v80, v32, v36);
            }

            v33 = json_object_key_to_iter(v32);
            v34 = json_object_iter_next(a2, v33);
            v32 = (char *)json_object_iter_key(v34);
          }
          while ( v32 );

          if ( v31 )
          {
LABEL_x1662:
            v25 = -1;
            v78 = (const char *)strbuffer_value(v80);
            set_error((int *)a1, "<validation>", "%li object item(s) left unpacked: %s", v31, v78);
            strbuffer_close(v80);
            goto LABEL_x140C;
          }
        }
      }
      else
      {
        v70 = json_object_size(a2);
        v31 = v70 - v81[0];
        if ( v70 != v81[0] )
        {
          v71 = json_object_iter(a2);
          v72 = (char *)json_object_iter_key(v71);
          if ( v72 )
          {
            v73 = 0;
            do
            {
              v76 = json_object_key_to_iter(v72);
              if ( !json_object_iter_value(v76) )
              {
                break;
              }

              if ( !hashtable_get((int)v81, v72) )
              {
                if ( v73 )
                {
                  strbuffer_append_bytes((int)v80, ", ", 2u);
                }
                else
                {
                  strbuffer_init(v80);
                }

                v73 = 1;
                v77 = strlen(v72);
                strbuffer_append_bytes((int)v80, v72, v77);
              }

              v74 = json_object_key_to_iter(v72);
              v75 = json_object_iter_next(a2, v74);
              v72 = (char *)json_object_iter_key(v75);
            }
            while ( v72 );
          }

          goto LABEL_x1662;
        }
      }

      v25 = 0;
      goto LABEL_x140C;

    default:
      goto LABEL_x1328;
  }
}
