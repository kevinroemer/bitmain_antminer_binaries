int __fastcall pkey_siphash_ctrl(int a1, int a2, int a3, int a4)
{
  int data; // r0
  int v9; // r7
  int result; // r0
  _DWORD *v11; // r0
  int v12; // r0
  int v13; // [sp+4h] [bp-4h] BYREF

  data = EVP_PKEY_CTX_get_data(a1);
  v9 = data;
  switch ( a2 )
  {
    case 1:
      result = 1;
      break;

    case 6:
    case 7:
      if ( a2 == 6 )
      {
        v13 = a3;
      }
      else
      {
        v11 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
        a4 = EVP_PKEY_get0_siphash(v11, &v13);
      }

      if ( a4 && v13 == 16 && ASN1_OCTET_STRING_set(v9, a4, 16) )
      {
        v12 = ASN1_STRING_get0_data(v9);
        result = SipHash_Init(v9 + 16, v12, 0);
      }
      else
      {
        result = 0;
      }

      break;

    case 14:
      result = SipHash_set_hash_size(data + 16, a3);
      break;

    default:
      result = -2;
      break;
  }

  return result;
}
