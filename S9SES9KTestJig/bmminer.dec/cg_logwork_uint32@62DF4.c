void __cdecl cg_logwork_uint32(work *work, unsigned int nonce, bool ok)
{
  unsigned int noncea; // [sp+8h] [bp+8h] BYREF
  work *worka; // [sp+Ch] [bp+Ch]
  unsigned __int8 nonce_bin[8]; // [sp+10h] [bp+10h] BYREF

  worka = work;
  noncea = nonce;
  if ( opt_logwork_path )
  {
    nonce_bin[4] = 0;
    memcpy(nonce_bin, &noncea, 4u);
    cg_logwork(worka, nonce_bin, ok);
  }
}
