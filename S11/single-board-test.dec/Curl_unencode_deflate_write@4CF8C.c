int __fastcall Curl_unencode_deflate_write(int *a1, _DWORD *a2, int a3)
{
  int v6; // r3

  if ( a2[36] )
  {
    goto LABEL_xC6;
  }

  memset(a2 + 37, 0, 56u);
  a2[45] = zalloc_cb;
  a2[46] = zfree_cb;
  if ( !inflateInit_(a2 + 37, "1.2.8", 56) )
  {
    a2[36] = 1;

LABEL_xC6:
    v6 = a2[23];
    a2[38] = a3;
    a2[37] = v6;
    return inflate_stream(a1, (int)a2);
  }

  return process_zlib_error(a1, (int)(a2 + 37));
}
