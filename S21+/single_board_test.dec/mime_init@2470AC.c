// mime.init
void __gostk mime_init()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0

  v1 = *(_DWORD *)(v0 + 8);
  if ( encoding_base64_StdEncoding->padChar == -1 )
  {
    v2 = 47;
  }
  else
  {
    v2 = 45;
  }

  mime_maxBase64Len = v2;
  mime_map_init_0();
}
