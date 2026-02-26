int __fastcall d2i_ASN1_BOOLEAN(int *a1, unsigned __int8 **a2, int a3)
{
  int result; // r0
  unsigned __int8 *v6; // r3
  __int16 v7; // r2
  unsigned __int8 *v8; // [sp+8h] [bp-14h] BYREF
  int v9; // [sp+Ch] [bp-10h] BYREF
  int v10; // [sp+10h] [bp-Ch] BYREF
  int v11; // [sp+14h] [bp-8h] BYREF

  v8 = *a2;
  if ( (ASN1_get_object(&v8, &v9, &v10, &v11, a3) & 0x80) != 0 )
  {
    v7 = 102;
    goto LABEL_x97C;
  }

  if ( v10 != 1 )
  {
    v7 = 117;

LABEL_x97C:
    ERR_put_error(13, 142, v7, (int)"a_bool.c", 109);
    return -1;
  }

  if ( v9 != 1 )
  {
    v7 = 106;
    goto LABEL_x97C;
  }

  v6 = v8 + 1;
  result = *v8;
  if ( a1 )
  {
    *a1 = result;
  }

  *a2 = v6;
  return result;
}
