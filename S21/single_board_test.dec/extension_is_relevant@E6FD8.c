unsigned int __fastcall extension_is_relevant(_DWORD *a1, int a2, __int16 a3)
{
  int v3; // r3
  int v4; // r5
  unsigned int result; // r0
  int *v6; // r5
  int v7; // r5
  _BOOL4 v8; // r4
  int v9; // r3

  if ( (a3 & 0x800) != 0 )
  {
    v3 = *(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8;
    if ( v3 )
    {
      LOBYTE(v3) = 0;
      v4 = 1;
      if ( (a2 & 4) != 0 )
      {
        return 0;
      }

      goto LABEL_x6FF6;
    }

    goto LABEL_x703E;
  }

  v6 = (int *)a1[1];
  v3 = *(_DWORD *)(v6[25] + 48) & 8;
  if ( v3 )
  {
    v4 = a3 & 0x800;
    LOBYTE(v3) = 1;
    if ( (a2 & 4) != 0 )
    {
      return 0;
    }

LABEL_x6FF6:
    if ( *a1 != 768 )
    {
      goto LABEL_x6FFE;
    }

    goto LABEL_x707A;
  }

  v7 = *v6;
  v8 = v7 != 65536;
  if ( v7 < 772 )
  {
    v8 = 0;
  }

  if ( v8 )
  {
LABEL_x703E:
    if ( *a1 != 768 )
    {
LABEL_x7046:
      if ( (a2 & 0x10) == 0 )
      {
        goto LABEL_x704A;
      }

      return 0;
    }

    v4 = 1;
    if ( (a2 & 8) == 0 )
    {
      return 0;
    }

LABEL_x6FFE:
    if ( !v4 )
    {
      goto LABEL_x7000;
    }

    goto LABEL_x7046;
  }

  if ( *a1 == 768 )
  {
    v4 = 0;
    LOBYTE(v3) = 1;

LABEL_x707A:
    if ( (a2 & 8) == 0 )
    {
      return 0;
    }

    goto LABEL_x6FFE;
  }

  LOBYTE(v3) = 1;

LABEL_x7000:
  if ( (a2 & 0x20) != 0 )
  {
    if ( (a3 & 0x80) == 0 )
    {
      return 0;
    }

    if ( !a1[7] )
    {
      v3 = 0;
    }

    if ( v3 )
    {
      return 0;
    }
  }

LABEL_x704A:
  v9 = a1[35];
  result = 1;
  if ( v9 )
  {
    return ((a2 ^ 0x40u) >> 6) & 1;
  }

  return result;
}
