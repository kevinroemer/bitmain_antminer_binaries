int __fastcall ASN1_ENUMERATED_get(int result)
{
  bool v1; // cf
  __int64 v2; // [sp+0h] [bp-10h] BYREF

  if ( result )
  {
    if ( (*(_DWORD *)(result + 4) & 0xFFFFFEFF) == 10 && *(int *)result <= 4 )
    {
      if ( !ASN1_ENUMERATED_get_int64((int)&v2, (unsigned int *)result) )
      {
        return -1;
      }

      result = v2;
      v1 = (unsigned __int64)(v2 + 2147483648LL) >> 32 != 0;
      if ( (unsigned __int64)(v2 + 2147483648LL) >> 32 == 1 )
      {
        v1 = 1;
      }

      if ( v1 )
      {
        return -1;
      }
    }
    else
    {
      return -1;
    }
  }

  return result;
}
