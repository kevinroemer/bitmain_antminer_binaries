void __cdecl cg_savelogwork_uint32(work *work, unsigned int nonce)
{
  unsigned int noncea; // [sp+0h] [bp+0h] BYREF
  work *worka; // [sp+4h] [bp+4h]
  unsigned __int8 nonce_bin[8]; // [sp+8h] [bp+8h] BYREF

  worka = work;
  noncea = nonce;
  nonce_bin[4] = 0;
  memcpy(nonce_bin, &noncea, 4u);
  cg_savelogwork(worka, nonce_bin);
}
