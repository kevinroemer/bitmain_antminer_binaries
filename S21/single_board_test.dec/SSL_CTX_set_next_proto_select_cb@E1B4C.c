int __fastcall SSL_CTX_set_next_proto_select_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 392) = a2;
  *(_DWORD *)(result + 396) = a3;
  return result;
}
