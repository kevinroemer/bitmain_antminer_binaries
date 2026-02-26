FILE *__cdecl btm_open_core_nonce_file(unsigned int num)
{
  FILE *result; // r0
  char tmp[100]; // [sp+Ch] [bp+Ch] BYREF

  memset(tmp, 0, sizeof(tmp));
  snprintf(tmp, 100u, "/tmp/core_nonce[%d].txt", num);
  result = fopen(tmp, "r+");
  fd_core = result;
  return result;
}
