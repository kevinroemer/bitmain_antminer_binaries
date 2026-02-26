// runtime.(*workbuf).checkempty
void __gostk runtime__ptr_workbuf_checkempty(runtime_workbuf *b)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b->workbufhdr.nobj )
  {
    s.str = (uint8 *)"workbuf is not empty";
    s.len = 20;
    runtime_throw(s);
  }
}
