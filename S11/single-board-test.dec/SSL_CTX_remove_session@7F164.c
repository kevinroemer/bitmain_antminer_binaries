int __fastcall SSL_CTX_remove_session(_DWORD *a1, _DWORD *a2)
{
  if ( a2 && a2[17] )
  {
    return remove_session_lock_part_1(a1, a2, 1);
  }
  else
  {
    return 0;
  }
}
