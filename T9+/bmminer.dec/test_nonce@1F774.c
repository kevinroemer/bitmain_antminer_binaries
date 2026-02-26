bool __fastcall test_nonce(work *work, unsigned int nonce)
{
  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(work);
  return *(_DWORD *)&work->hash[28] == 0;
}
