int __fastcall SSL_get_changed_async_fds(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 3912);
  if ( result )
  {
    return ASYNC_WAIT_CTX_get_changed_fds();
  }

  return result;
}
