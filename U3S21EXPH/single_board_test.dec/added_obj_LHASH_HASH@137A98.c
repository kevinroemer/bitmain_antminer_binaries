int __fastcall added_obj_LHASH_HASH(int *a1)
{
  _DWORD *v2; // r2
  int v3; // r4
  int v4; // r0
  int result; // r0
  int v6; // r7
  unsigned __int8 *v7; // r2
  unsigned __int8 *v8; // r7
  int v9; // r3
  int v10; // t1
  char v11; // r1

  v2 = (_DWORD *)a1[1];
  switch ( *a1 )
  {
    case 0:
      v6 = v2[3];
      v7 = (unsigned __int8 *)v2[4];
      v3 = v6 << 20;
      if ( v6 > 0 )
      {
        v8 = &v7[v6];
        v9 = 0;
        do
        {
          v10 = *v7++;
          v11 = (char)v9 % 24;
          v9 += 3;
          v3 ^= v10 << v11;
        }
        while ( v7 != v8 );
      }

      v4 = 0;
      goto LABEL_xAB0;

    case 1:
      v3 = lh_strhash(*v2);
      v4 = *a1;
      goto LABEL_xAB0;

    case 2:
      v3 = lh_strhash(v2[1]);
      v4 = *a1;
      goto LABEL_xAB0;

    case 3:
      v3 = v2[2];
      v4 = 3;

LABEL_xAB0:
      result = v3 & 0x3FFFFFFF | (v4 << 30);
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
