int __fastcall added_obj_cmp(size_t *a1, _DWORD *a2)
{
  size_t v2; // r3
  size_t v3; // r0
  int v4; // r1
  int result; // r0
  size_t v6; // r2
  const char *v7; // r0
  const char *v8; // r1

  v2 = *a1;
  if ( *a1 != *a2 )
  {
    return *a1 - *a2;
  }

  v3 = a1[1];
  v4 = a2[1];
  switch ( v2 )
  {
    case 0u:
      v6 = *(_DWORD *)(v3 + 12);
      v2 = v6 - *(_DWORD *)(v4 + 12);
      if ( v2 )
      {
        return v2;
      }

      return sub_16230(*(const void **)(v3 + 16), *(const void **)(v4 + 16), v6);

    case 1u:
      v7 = *(const char **)v3;
      if ( !v7 )
      {
        return -1;
      }

      v8 = *(const char **)v4;
      if ( !v8 )
      {
        return v2;
      }

      goto LABEL_x344;

    case 2u:
      v7 = *(const char **)(v3 + 4);
      if ( !v7 )
      {
        return -1;
      }

      v8 = *(const char **)(v4 + 4);
      if ( !v8 )
      {
        return 1;
      }

LABEL_x344:
      result = j_strcmp(v7, v8);
      break;

    case 3u:
      return *(_DWORD *)(v3 + 8) - *(_DWORD *)(v4 + 8);

    default:
      return 0;
  }

  return result;
}
