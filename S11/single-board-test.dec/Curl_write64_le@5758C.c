int __fastcall Curl_write64_le(int result, int a2, _BYTE *a3)
{
  *a3 = result;
  a3[1] = (unsigned __int16)(result & 0xFF00) >> 8;
  a3[2] = (result & 0xFF0000u) >> 16;
  a3[3] = HIBYTE(result);
  a3[5] = (unsigned __int16)(a2 & 0xFF00) >> 8;
  a3[6] = (a2 & 0xFF0000u) >> 16;
  a3[4] = a2;
  a3[7] = HIBYTE(a2);
  return result;
}
