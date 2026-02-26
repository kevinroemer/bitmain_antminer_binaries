// mime/multipart.randomBoundary
string __gostk mime_multipart_randomBoundary()
{
  int v0; // r10
  int v1; // r1
  _slice_uint8 typ; // [sp+4h] [bp-30h]
  _slice_uint8 buf_4; // [sp+Ch] [bp-28h]
  _slice_uint8 buf_4a; // [sp+Ch] [bp-28h]
  error_0 e; // [sp+20h] [bp-14h]
  _DWORD v6[2]; // [sp+28h] [bp-Ch] BYREF
  _30_uint8 *p__30_uint8; // [sp+30h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  p__30_uint8 = (_30_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__30_uint8);
  buf_4.array = (uint8 *)p__30_uint8;
  *(_QWORD *)&buf_4.len = 128849018910LL;
  e = io_ReadAtLeast(crypto_rand_Reader, buf_4, 30).err;
  if ( e.tab )
  {
    runtime_gopanic((interface__0)__PAIR64__((unsigned int)e.data, e.tab->Type));
  }

  typ.array = (uint8 *)p__30_uint8;
  *(_QWORD *)&typ.len = 128849018910LL;
  v6[0] = &RTYPE__slice_uint8;
  v6[1] = runtime_convTslice(typ);
  buf_4a.array = (uint8 *)v6;
  *(_QWORD *)&buf_4a.len = 4294967297LL;
  return fmt_Sprintf((string)(*(unsigned int *)"-\x89" | 0x200000000LL), (_slice_interface__0)buf_4a);
}
