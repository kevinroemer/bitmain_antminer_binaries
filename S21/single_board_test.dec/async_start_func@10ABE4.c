void __noreturn async_start_func()
{
  int ctx; // r6
  int v1; // r4
  int v2; // r0

  ctx = async_get_ctx();
  while ( 1 )
  {
    v1 = *(_DWORD *)(ctx + 4);
    v2 = (*(int (__fastcall **)(_DWORD))(v1 + 4))(*(_DWORD *)(v1 + 8));
    *(_DWORD *)(v1 + 16) = 3;
    *(_DWORD *)(v1 + 12) = v2;
    ERR_put_error(51, 104, 102, "crypto/async/async.c", 162);
  }
}
