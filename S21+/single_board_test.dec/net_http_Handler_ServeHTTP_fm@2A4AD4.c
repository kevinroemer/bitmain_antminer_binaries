// net/http.Handler.ServeHTTP-fm
retval_2A4AD4 __gostk net_http_Handler_ServeHTTP_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  retval_2A4AD4 **v3; // r1
  void (*v4)(void); // r0
  int v5; // [sp+4h] [bp-10h] BYREF
  retval_2A4AD4 v6; // [sp+8h] [bp-Ch]
  retval_2A4AD4 result; // [sp+18h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(retval_2A4AD4 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &result == *v3 )
    {
      *v3 = (retval_2A4AD4 *)&v5;
    }
  }

  v4 = *(void (**)(void))(*(_DWORD *)(v0 + 4) + 12);
  v5 = *(_DWORD *)(v0 + 8);
  v6 = result;
  v4();
  return result;
}
