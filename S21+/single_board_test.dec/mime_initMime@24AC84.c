// mime.initMime
void __gostk mime_initMime()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  if ( mime_testInitMime )
  {
    (*mime_testInitMime)();
  }
  else
  {
    mime_setMimeTypes(mime_builtinTypesLower, mime_builtinTypesLower);
    (*mime_osInitMime)();
  }
}
