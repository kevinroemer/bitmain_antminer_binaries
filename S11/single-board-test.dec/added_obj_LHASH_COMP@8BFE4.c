int __fastcall added_obj_LHASH_COMP(int *a1, _DWORD *a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r0
  int v5; // r1
  size_t v7; // r3
  const char *v8; // r0
  const char *v9; // r1

  v2 = *a1;
  v3 = *a1 - *a2;
  if ( *a1 == *a2 )
  {
    v4 = a1[1];
    v5 = a2[1];
    switch ( v2 )
    {
      case 0:
        v7 = *(_DWORD *)(v4 + 12);
        v3 = v7 - *(_DWORD *)(v5 + 12);
        if ( v3 )
        {
          return v3;
        }

        return j_memcmp(*(const void **)(v4 + 16), *(const void **)(v5 + 16), v7);

      case 1:
        v8 = *(const char **)v4;
        if ( !v8 )
        {
          goto LABEL_xC03A;
        }

        v9 = *(const char **)v5;
        if ( v9 )
        {
          return j_strcmp(v8, v9);
        }

        goto LABEL_xC036;

      case 2:
        v8 = *(const char **)(v4 + 4);
        if ( v8 )
        {
          v9 = *(const char **)(v5 + 4);
          if ( v9 )
          {
            return j_strcmp(v8, v9);
          }

LABEL_xC036:
          v3 = 1;
        }
        else
        {
LABEL_xC03A:
          v3 = -1;
        }

        break;

      case 3:
        return *(_DWORD *)(v4 + 8) - *(_DWORD *)(v5 + 8);

      default:
        return v3;
    }
  }

  return v3;
}
