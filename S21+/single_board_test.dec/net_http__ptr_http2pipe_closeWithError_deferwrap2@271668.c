// net/http.(*http2pipe).closeWithError.deferwrap2
void __gostk net_http__ptr_http2pipe_closeWithError_deferwrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_Cond_1 ***v3; // r1
  sync_Cond_1 *c; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Cond_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  sync__ptr_Cond_Signal(*(sync_Cond_1 **)(v0 + 4));
}
