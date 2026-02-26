void __cdecl rebuild_nonce(work *work, unsigned int nonce)
{
  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(work);
}
