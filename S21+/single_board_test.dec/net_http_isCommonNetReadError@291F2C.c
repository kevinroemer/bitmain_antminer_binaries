// net/http.isCommonNetReadError
bool __gostk net_http_isCommonNetReadError(error_0 err)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  char *v4; // r0
  bool v5; // zf
  _DWORD *data; // r0
  _BYTE *v7; // r0
  char x; // [sp+8h] [bp-Ch]
  bool result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  tab = err.tab;
  if ( err.tab == io_EOF.tab )
  {
    if ( runtime_ifaceeq(err.tab, err.data, io_EOF.data) )
    {
      return 1;
    }

    tab = err.tab;
  }

  if ( tab )
  {
    tab = runtime_typeAssert(&net_http__typeAssert_64, tab->Type);
    v4 = (char *)err.tab;
  }
  else
  {
    v4 = nullptr;
  }

  if ( tab )
  {
    ((void (*)(void))tab[1].Type)();
    if ( x )
    {
      return 1;
    }

    v4 = (char *)err.tab;
  }

  v5 = v4 == "`]-";
  if ( v4 == "`]-" )
  {
    data = err.data;
  }
  else
  {
    data = nullptr;
  }

  result = false;
  if ( v5 && data[1] == 4 )
  {
    v7 = (_BYTE *)*data;
    if ( *v7 == 114 && v7[1] == 101 && v7[2] == 97 && v7[3] == 100 )
    {
      return true;
    }
  }

  return result;
}
