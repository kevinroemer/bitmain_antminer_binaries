int *__fastcall EVP_EncodeFinal(int *result, _BYTE *a2, int *a3)
{
  int v3; // r3
  int *v4; // r4

  v3 = *result;
  v4 = result;
  if ( *result )
  {
    result = (int *)EVP_EncodeBlock(a2, (int)(result + 2), *result);
    *((_BYTE *)result + (_DWORD)a2) = 10;
    v3 = (int)result + 1;
    *((_BYTE *)result + (_DWORD)a2 + 1) = 0;
    *v4 = 0;
  }

  *a3 = v3;
  return result;
}
