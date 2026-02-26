// crypto/tls.(*halfConn).Unlock
void __gostk crypto_tls__ptr_halfConn_Unlock(crypto_tls_halfConn_1 *m)
{
  int v1; // r10
  int v2; // r1
  sync_Mutex ***v3; // r1
  int state_low; // r11
  sync_Mutex *v5; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Mutex ****)(v1 + 16);
  if ( v3 )
  {
    if ( &m == (crypto_tls_halfConn_1 **)*v3 )
    {
      *v3 = &v5;
    }
  }

  state_low = SLOBYTE(m->Mutex.state);
  sync__ptr_Mutex_Unlock(&m->Mutex);
}
