void **__fastcall d2i_ASN1_OBJECT(void ***a1, const void **a2, int a3)
{
  void **result; // r0
  __int16 v6; // r2
  const void *v7; // [sp+8h] [bp-14h] BYREF
  signed int v8; // [sp+Ch] [bp-10h] BYREF
  int v9; // [sp+10h] [bp-Ch] BYREF
  _BYTE v10[4]; // [sp+14h] [bp-8h] BYREF

  v7 = *a2;
  if ( (ASN1_get_object(&v7, &v8, &v9, v10, a3) & 0x80) != 0 )
  {
    v6 = 102;
    goto LABEL_xB76;
  }

  if ( v9 != 6 )
  {
    v6 = 116;

LABEL_xB76:
    ERR_put_error(13, 147, v6, (int)"a_object.c", 264);
    return nullptr;
  }

  result = c2i_ASN1_OBJECT(a1, &v7, v8);
  if ( result )
  {
    *a2 = v7;
  }

  return result;
}
