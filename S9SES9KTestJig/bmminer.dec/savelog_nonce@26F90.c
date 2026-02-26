bool __cdecl savelog_nonce(work *work, unsigned int nonce)
{
  _BOOL4 v2; // r3

  v2 = test_nonce(work, nonce);
  if ( v2 )
  {
    cg_savelogwork_uint32(work, nonce);
  }

  return v2;
}
