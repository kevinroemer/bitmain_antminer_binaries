__int64 *__fastcall SHA512_Transform(__int64 *a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r3
  unsigned __int8 *v4; // r5

  v2 = a2;
  if ( (_DWORD)a2 << 29 )
  {
    v4 = (unsigned __int8 *)(a1 + 10);
    sub_4B2D8(a1 + 10, a2, 128u);
    v2 = v4;
  }

  return sha512_block_data_order(a1, v2, 1);
}
