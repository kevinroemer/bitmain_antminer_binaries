// internal/poll.copyFileRange.deferwrap1
void __gostk internal_poll_copyFileRange_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_poll_FD ***v3; // r1
  internal_poll_FD *fd; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_poll_FD ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &fd;
    }
  }

  internal_poll__ptr_FD_writeUnlock(*(internal_poll_FD **)(v0 + 4));
}
