uint32_t __cdecl get_core_id(nonce_format_t nonce)
{
  return (2 * ((HIWORD(nonce.v) >> 6) & 0x1FF)) | (HIBYTE(nonce.v) >> 7);
}
