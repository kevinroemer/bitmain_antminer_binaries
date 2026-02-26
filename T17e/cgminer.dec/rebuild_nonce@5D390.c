void __cdecl rebuild_nonce(work *work, uint32_t nonce)
{
  *(_DWORD *)&work->data[76] = _uint32_identity_0(nonce);
  regen_hash(work);
}
