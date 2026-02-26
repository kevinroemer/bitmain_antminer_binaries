// net/http.(*connReader).startBackgroundRead.deferwrap1
void __gostk net_http__ptr_connReader_startBackgroundRead_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_Mutex ***v3; // r1
  char *v4; // r0
  int v5; // r11
  sync_Mutex *m; // [sp+4h] [bp-4h] BYREF
  char v7; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Mutex ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v7 == (char *)*v3 )
    {
      *v3 = &m;
    }
  }

  v4 = *(char **)(v0 + 4);
  v5 = *v4;
  sync__ptr_Mutex_Unlock((sync_Mutex *)(v4 + 4));
}
