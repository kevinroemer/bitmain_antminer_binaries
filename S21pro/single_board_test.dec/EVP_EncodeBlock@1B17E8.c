int __fastcall EVP_EncodeBlock(_BYTE *a1, int a2, int a3)
{
  return evp_encodeblock_int(0, a1, a2, a3);
}
