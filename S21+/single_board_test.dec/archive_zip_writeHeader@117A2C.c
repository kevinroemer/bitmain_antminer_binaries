// archive/zip.writeHeader
error_0 __gostk archive_zip_writeHeader(io_Writer_0 w, archive_zip_header *h)
{
  int v2; // r10
  int v3; // r1
  _30_uint8 *p__30_uint8; // r0
  int CompressedSize64; // r7
  int UncompressedSize64; // r7
  error_0 v7; // [sp+18h] [bp-14h]
  uint8 *b; // [sp+20h] [bp-Ch]
  error_0 result; // [sp+3Ch] [bp+10h]
  error_0 err; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( h->FileHeader->Name.len > 65535 )
  {
    return archive_zip_errLongName;
  }

  if ( h->FileHeader->Extra.len > 65535 )
  {
    return archive_zip_errLongExtra;
  }

  p__30_uint8 = (_30_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__30_uint8);
  *(_BYTE *)p__30_uint8 = 80;
  (*p__30_uint8)[1] = 75;
  (*p__30_uint8)[2] = 3;
  (*p__30_uint8)[3] = 4;
  *(_WORD *)&(*p__30_uint8)[4] = h->FileHeader->ReaderVersion;
  *(_WORD *)&(*p__30_uint8)[6] = h->FileHeader->Flags;
  *(_WORD *)&(*p__30_uint8)[8] = h->FileHeader->Method;
  *(_WORD *)&(*p__30_uint8)[10] = h->FileHeader->ModifiedTime;
  *(_WORD *)&(*p__30_uint8)[12] = h->FileHeader->ModifiedDate;
  if ( !h->raw || (h->FileHeader->Flags & 8) != 0 )
  {
    (*p__30_uint8)[14] = 0;
    (*p__30_uint8)[15] = 0;
    (*p__30_uint8)[16] = 0;
    (*p__30_uint8)[17] = 0;
    (*p__30_uint8)[18] = 0;
    (*p__30_uint8)[19] = 0;
    (*p__30_uint8)[20] = 0;
    (*p__30_uint8)[21] = 0;
    (*p__30_uint8)[22] = 0;
    (*p__30_uint8)[23] = 0;
    (*p__30_uint8)[24] = 0;
    (*p__30_uint8)[25] = 0;
    b = &(*p__30_uint8)[26];
  }
  else
  {
    *(_DWORD *)&(*p__30_uint8)[14] = h->FileHeader->CRC32;
    if ( HIDWORD(h->FileHeader->CompressedSize64) )
    {
      CompressedSize64 = -1;
    }
    else
    {
      CompressedSize64 = h->FileHeader->CompressedSize64;
    }

    *(_DWORD *)&(*p__30_uint8)[18] = CompressedSize64;
    if ( HIDWORD(h->FileHeader->UncompressedSize64) )
    {
      UncompressedSize64 = -1;
    }
    else
    {
      UncompressedSize64 = h->FileHeader->UncompressedSize64;
    }

    *(_DWORD *)&(*p__30_uint8)[22] = UncompressedSize64;
    b = &(*p__30_uint8)[26];
  }

  *(_WORD *)b = h->FileHeader->Name.len;
  *((_WORD *)b + 1) = h->FileHeader->Extra.len;
  ((void (__gostk *)(void *, uint8 *, int, int))w.tab->Fun[0])(w.data, (uint8 *)p__30_uint8, 30, 30);
  if ( v7.tab )
  {
    return v7;
  }

  err = io_WriteString(w, h->FileHeader->Name).err;
  if ( err.tab )
  {
    result.tab = err.tab;
  }
  else
  {
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))w.tab->Fun[0])(
      w.data,
      h->FileHeader->Extra.array,
      h->FileHeader->Extra.len,
      h->FileHeader->Extra.cap);
    result.tab = nullptr;
  }

  result.data = err.data;
  return result;
}
