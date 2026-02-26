// net/http.serveFile.func1
retval_266744 __gostk net_http_serveFile_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // [sp+4h] [bp-Ch]
  int64 v4; // [sp+8h] [bp-8h]
  retval_266744 result; // [sp+14h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 8);
  (*(void (**)(void))(*(_DWORD *)(v0 + 4) + 28))();
  result._r0 = v4;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
