// Alternative name is 'ulltostr.constprop.11'
int __fastcall ulltostr(char *str, size_t size, uint64_t num, int base)
{
  size_t v4; // r4
  uint64_t v6; // r6
  size_t v7; // r10
  char *v8; // r5
  char *v9; // r4
  unsigned __int64 v10; // r0
  char *v11; // r4
  char *v12; // r3
  char v13; // t1
  char v15; // [sp+3h] [bp-49h] BYREF
  char buf[65]; // [sp+4h] [bp-48h] BYREF

  v4 = size;
  v6 = num;
  memset(buf, 0, sizeof(buf));
  if ( size )
  {
    if ( size >= 65 )
    {
      v4 = 65;
    }

    v7 = v4 - 1;
    if ( v4 == 1 )
    {
      if ( !num )
      {
LABEL_xE846:
        str[v7] = 0;
        return 1;
      }
    }
    else
    {
      v8 = &buf[v4 - 2];
      v9 = &v15;
      do
      {
        *++v9 = *((_BYTE *)&dword_23601C[171] + v6 % 36);
        v10 = v6 / 36;
        v6 /= 36uLL;
      }
      while ( v9 != v8 );

      if ( !v10 )
      {
        v11 = v9 + 1;
        v12 = str - 1;
        do
        {
          v13 = *--v11;
          *++v12 = v13;
        }
        while ( buf != v11 );

        goto LABEL_xE846;
      }
    }
  }

  return 0;
}
