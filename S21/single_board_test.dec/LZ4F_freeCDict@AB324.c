void __cdecl LZ4F_freeCDict(LZ4F_CDict *cdict)
{
  if ( cdict )
  {
    LZ4F_free(cdict->dictContent, cdict->cmem);
    LZ4F_free(cdict->fastCtx, cdict->cmem);
    LZ4F_free(cdict->HCCtx, cdict->cmem);
    LZ4F_free(cdict, cdict->cmem);
  }
}
