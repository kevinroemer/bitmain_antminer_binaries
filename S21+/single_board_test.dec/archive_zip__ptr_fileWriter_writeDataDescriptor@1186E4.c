// archive/zip.(*fileWriter).writeDataDescriptor
error_0 __gostk archive_zip__ptr_fileWriter_writeDataDescriptor(archive_zip_fileWriter_0 *w)
{
  int v1; // r10
  int v2; // r1
  _ptr_archive_zip_FileHeader FileHeader; // r1
  _BYTE *v4; // r0
  int v5; // r1
  int v6; // r4
  _BYTE *v7; // r5
  uint32 CRC32; // r6
  _BYTE *v9; // r4
  unsigned int v10; // r3
  int v11; // r5
  _BYTE *v12; // r6
  _ptr_archive_zip_FileHeader v13; // r7
  int CompressedSize64_high; // r8
  int CompressedSize64; // r9
  int v16; // r4
  _BYTE *v17; // r5
  _ptr_archive_zip_FileHeader v18; // r6
  int UncompressedSize64_high; // r7
  int UncompressedSize64; // r6
  uint32 CompressedSize; // r3
  int v22; // r4
  _BYTE *v23; // r5
  uint32 UncompressedSize; // r6
  error_0 v25; // [sp+18h] [bp-18h]
  _BYTE *b; // [sp+24h] [bp-Ch]
  _BYTE *ba; // [sp+24h] [bp-Ch]
  unsigned int b_4; // [sp+28h] [bp-8h]
  error_0 result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  FileHeader = w->header->FileHeader;
  if ( (FileHeader->Flags & 8) != 0 )
  {
    if ( HIDWORD(FileHeader->CompressedSize64) != 0
      || HIDWORD(FileHeader->CompressedSize64) == 0 && LODWORD(FileHeader->CompressedSize64) == -1
      || HIDWORD(FileHeader->UncompressedSize64) != 0
      || LODWORD(FileHeader->UncompressedSize64) == -1 && HIDWORD(FileHeader->UncompressedSize64) == 0 )
    {
      v4 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 24, 24);
      v5 = 24;
    }
    else
    {
      v4 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 16, 16);
      v5 = 16;
    }

    *v4 = 80;
    v4[1] = 75;
    v4[2] = 7;
    v4[3] = 8;
    v6 = ((4 - v5) >> 31) & 4;
    v7 = &v4[v6];
    b = &v4[v6];
    if ( (unsigned int)(v5 - 4) <= 3 )
    {
      runtime_panicIndex();
    }

    CRC32 = w->header->FileHeader->CRC32;
    v4[v6] = CRC32;
    v7[1] = BYTE1(CRC32);
    v7[2] = BYTE2(CRC32);
    v7[3] = HIBYTE(CRC32);
    if ( (unsigned int)(v5 - 4) < 4 )
    {
      runtime_panicSliceB();
    }

    v9 = &v4[v6];
    v10 = v5 - 8;
    b_4 = v5 - 8;
    v11 = ((8 - v5) >> 31) & 4;
    v12 = &b[v11];
    ba = &b[v11];
    v13 = w->header->FileHeader;
    CompressedSize64_high = HIDWORD(v13->CompressedSize64);
    CompressedSize64 = v13->CompressedSize64;
    if ( CompressedSize64_high != 0
      || CompressedSize64_high == 0 && CompressedSize64 == -1
      || HIDWORD(v13->UncompressedSize64) != 0
      || HIDWORD(v13->UncompressedSize64) == 0 && LODWORD(v13->UncompressedSize64) == -1 )
    {
      if ( v10 <= 7 )
      {
        runtime_panicIndex();
      }

      v9[v11] = CompressedSize64;
      v12[1] = BYTE1(CompressedSize64);
      v12[2] = BYTE2(CompressedSize64);
      v12[3] = HIBYTE(CompressedSize64);
      *((_DWORD *)v12 + 1) = CompressedSize64_high;
      if ( b_4 < 8 )
      {
        runtime_panicSliceB();
      }

      v16 = ((16 - v5) >> 31) & 8;
      v17 = &ba[v16];
      if ( (unsigned int)(v5 - 16) <= 7 )
      {
        runtime_panicIndex();
      }

      v18 = w->header->FileHeader;
      UncompressedSize64_high = HIDWORD(v18->UncompressedSize64);
      UncompressedSize64 = v18->UncompressedSize64;
      ba[v16] = UncompressedSize64;
      v17[1] = BYTE1(UncompressedSize64);
      v17[2] = BYTE2(UncompressedSize64);
      v17[3] = HIBYTE(UncompressedSize64);
      *((_DWORD *)v17 + 1) = UncompressedSize64_high;
    }
    else
    {
      if ( v10 <= 3 )
      {
        runtime_panicIndex();
      }

      CompressedSize = v13->CompressedSize;
      v9[v11] = CompressedSize;
      v12[1] = BYTE1(CompressedSize);
      v12[2] = BYTE2(CompressedSize);
      v12[3] = HIBYTE(CompressedSize);
      if ( b_4 < 4 )
      {
        runtime_panicSliceB();
      }

      v22 = ((12 - v5) >> 31) & 4;
      v23 = &ba[v22];
      if ( (unsigned int)(v5 - 12) <= 3 )
      {
        runtime_panicIndex();
      }

      UncompressedSize = w->header->FileHeader->UncompressedSize;
      ba[v22] = UncompressedSize;
      v23[1] = BYTE1(UncompressedSize);
      v23[2] = BYTE2(UncompressedSize);
      v23[3] = HIBYTE(UncompressedSize);
      if ( (unsigned int)(v5 - 12) < 4 )
      {
        runtime_panicSliceB();
      }
    }

    ((void (__gostk *)(void *, _BYTE *, int, int))w->zipw.tab->Fun[0])(w->zipw.data, v4, v5, v5);
    return v25;
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
