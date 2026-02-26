// type:.eq.encoding/base64.Encoding
bool __gostk type__eq_encoding_base64_Encoding(encoding_base64_Encoding *p, encoding_base64_Encoding *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->padChar != p->padChar )
  {
    return 0;
  }

  if ( !(p->strict ^ q->strict ^ 1) )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
