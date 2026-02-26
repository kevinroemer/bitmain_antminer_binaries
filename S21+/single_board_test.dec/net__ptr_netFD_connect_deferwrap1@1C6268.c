// net.(*netFD).connect.deferwrap1
void __gostk net__ptr_netFD_connect_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_poll_FD ***v3; // r1
  internal_poll_FD *fd; // [sp+4h] [bp-3Ch] BYREF
  time_Time v5; // [sp+8h] [bp-38h]
  error_0 v6; // [sp+20h] [bp-20h]
  internal_poll_FD *v7; // [sp+3Ch] [bp-4h]
  char v8; // [sp+44h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_poll_FD ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v8 == (char *)*v3 )
    {
      *v3 = &fd;
    }
  }

  v7 = *(internal_poll_FD **)(v0 + 4);
  ((void (*)(void))loc_8F0AC)();
  fd = v7;
  ((void (*)(void))loc_8F0AC)();
  v6 = internal_poll_setDeadlineImpl(fd, v5, 119);
}
