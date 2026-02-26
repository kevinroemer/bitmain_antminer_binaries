// attributes: thunk
int __fastcall dtls1_shutdown(_DWORD *a1)
{
  return ssl3_shutdown(a1);
}
