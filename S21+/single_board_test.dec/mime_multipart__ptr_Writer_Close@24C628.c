// mime/multipart.(*Writer).Close
error_0 __gostk mime_multipart__ptr_Writer_Close(mime_multipart_Writer_0 *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  mime_multipart_Writer_0 *v4; // r0
  mime_multipart_part_0 *lastpart; // r1
  mime_multipart_part_0 *v6; // r1
  int v7; // r1
  void *format; // [sp+Ch] [bp-28h]
  string formata; // [sp+Ch] [bp-28h]
  _slice_interface__0 a; // [sp+14h] [bp-20h]
  const internal_abi_Type *v11; // [sp+2Ch] [bp-8h] BYREF
  void *v12; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  lastpart = w->lastpart;
  if ( lastpart )
  {
    lastpart->closed = 1;
    if ( lastpart->we.tab )
    {
      return lastpart->we;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v6 = w->lastpart;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }

    v4->lastpart = nullptr;
  }

  v11 = nullptr;
  v12 = nullptr;
  format = runtime_convTstring(v4->boundary);
  v11 = &RTYPE_string;
  v12 = format;
  formata.str = (uint8 *)"\r\n--%s--\r\n";
  formata.len = 10;
  a.array = (interface__0 *)&v11;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Fprintf(w->w, formata, a).err;
}
