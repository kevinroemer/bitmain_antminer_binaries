// internal/poll.(*errNetClosing).Error
string __gostk internal_poll__ptr_errNetClosing_Error(internal_poll_errNetClosing *e)
{
  int v1; // r10
  int v2; // r1
  internal_poll_errNetClosing ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_poll_errNetClosing ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (internal_poll_errNetClosing **)&v4;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  result.str = (uint8 *)"use of closed network connection";
  result.len = 32;
  return result;
}
