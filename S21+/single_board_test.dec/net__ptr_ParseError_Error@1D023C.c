// net.(*ParseError).Error
string __gostk net__ptr_ParseError_Error(net_ParseError *e)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return runtime_concatstring4(
           nullptr,
           (string)(*(unsigned int *)"\xE9\x96\x30\x00\x01\x890" | 0x800000000LL),
           e->Type,
           (string)(*(unsigned int *)"\x01\x890" | 0x200000000LL),
           e->Text);
}
