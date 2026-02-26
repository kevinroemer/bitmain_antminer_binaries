void __fastcall cg_savelogwork_uint32(work *work, unsigned int nonce)
{
  unsigned __int8 nonce_bin[8]; // [sp+0h] [bp-Ch] BYREF

  *(_DWORD *)nonce_bin = nonce;
  nonce_bin[4] = 0;
  cg_savelogwork(work, nonce_bin);
}
