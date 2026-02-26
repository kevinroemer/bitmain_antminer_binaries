// compress/flate.(*huffmanBitWriter).writeStoredHeader
void __gostk compress_flate__ptr_huffmanBitWriter_writeStoredHeader(
        compress_flate_huffmanBitWriter_0 *w,
        int length,
        bool isEof)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( !w->err.tab )
  {
    compress_flate__ptr_huffmanBitWriter_writeBits(w, isEof, 3u);
    compress_flate__ptr_huffmanBitWriter_flush(w);
    compress_flate__ptr_huffmanBitWriter_writeBits(w, length, 16u);
    compress_flate__ptr_huffmanBitWriter_writeBits(w, (unsigned __int16)~(_WORD)length, 16u);
  }
}
