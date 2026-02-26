// crypto/tls.(*Conn).Write.deferwrap1
void __gostk crypto_tls__ptr_Conn_Write_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  int v4; // r11
  _DWORD v5[3]; // [sp+4h] [bp-Ch] BYREF
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = (char *)v5;
    }
  }

  v4 = **(char **)(v0 + 4);
  v5[0] = *(_DWORD *)(v0 + 4);
  v5[1] = -2;
  sync_atomic_AddInt32();
}
