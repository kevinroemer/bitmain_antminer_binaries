char *__fastcall CONF_get_string(int a1, char *a2, char *name)
{
  _DWORD *v6; // r0
  int v7; // r0
  char *result; // r0
  _DWORD *v9; // r0
  char *v10; // [sp+4h] [bp-10h] BYREF
  char *v11; // [sp+8h] [bp-Ch]

  if ( !name )
  {
    return nullptr;
  }

  if ( !a1 )
  {
    return getenv(name);
  }

  if ( !a2 )
  {
    goto LABEL_xCC6;
  }

  v6 = *(_DWORD **)(a1 + 8);
  v10 = a2;
  v11 = name;
  v7 = lh_retrieve(v6, (int)&v10);
  if ( v7 )
  {
    return *(char **)(v7 + 8);
  }

  if ( *a2 != 69 || a2[1] != 78 || a2[2] != 86 || a2[3] || (result = getenv(name)) == nullptr )
  {
LABEL_xCC6:
    v9 = *(_DWORD **)(a1 + 8);
    v11 = name;
    v10 = "default";
    v7 = lh_retrieve(v9, (int)&v10);
    if ( v7 )
    {
      return *(char **)(v7 + 8);
    }

    return nullptr;
  }

  return result;
}
