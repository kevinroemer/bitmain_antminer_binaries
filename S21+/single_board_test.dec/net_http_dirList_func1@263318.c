// net/http.dirList.func1
bool __gostk net_http_dirList_func1(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // [sp+14h] [bp-14h]
  internal_abi_ITab *dirs_tab; // [sp+18h] [bp-10h]
  int v7; // [sp+20h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  dirs_tab = *(internal_abi_ITab **)(v2 + 4);
  v7 = *(_DWORD *)(v2 + 8);
  ((void (__gostk *)(int, int))dirs_tab[1].Type)(v7, i);
  ((void (__gostk *)(int, int))dirs_tab[1].Type)(v7, j);
  runtime_cmpstring();
  return v5 < 0;
}
