// attributes: thunk
int __fastcall SSL_alloc_buffers(_DWORD *a1)
{
  return ssl3_setup_buffers(a1);
}
