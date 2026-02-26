// internal/poll.Splice.deferwrap1
void __gostk internal_poll_Splice_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_poll_splicePipe ***v3; // r1
  internal_poll_splicePipe *p; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_poll_splicePipe ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &p;
    }
  }

  internal_poll_putPipe(*(internal_poll_splicePipe **)(v0 + 4));
}
