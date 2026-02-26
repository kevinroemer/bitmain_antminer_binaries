// net/http.(*connReader).handleReadError
error_0 __gostk net_http__ptr_connReader_handleReadError(net_http_connReader_0 *cr)
{
  int v1; // r10
  int v2; // r1
  error_0 result; // [sp+10h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  (*cr->conn->cancelCtx)();
  net_http__ptr_connReader_closeNotify(cr);
  return result;
}
