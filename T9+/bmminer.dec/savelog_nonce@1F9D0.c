bool __fastcall savelog_nonce(work *work, unsigned int nonce)
{
  bool result; // r0

  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(work);
  if ( !*(_DWORD *)&work->hash[28] )
  {
    cg_savelogwork_uint32(work, nonce);
  }

  return result;
}
