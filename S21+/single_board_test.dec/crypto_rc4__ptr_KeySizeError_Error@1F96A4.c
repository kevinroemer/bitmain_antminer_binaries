// crypto/rc4.(*KeySizeError).Error
string __gostk crypto_rc4__ptr_KeySizeError_Error(int *k)
{
  int v1; // r10
  int v2; // r1
  int64 **v3; // r1
  int64 i; // [sp+4h] [bp-1Ch] BYREF
  int64 i_4; // [sp+8h] [bp-18h]
  string v6; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int64 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &k == (int **)*v3 )
    {
      *v3 = &i;
    }
  }

  if ( !k )
  {
    runtime_panicwrap();
  }

  v6 = strconv_FormatInt(*k, 10);
  LODWORD(i_4) = "crypto/rc4: invalid key size ";
  HIDWORD(i_4) = 29;
  return runtime_concatstring2(nullptr, (string)i_4, v6);
}
