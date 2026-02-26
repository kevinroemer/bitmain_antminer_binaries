int __fastcall hexdump(const char *a1, unsigned __int8 *a2, int a3)
{
  int result; // r0
  int v4; // r3
  int v5; // [sp+4h] [bp+4h]
  unsigned int i; // [sp+10h] [bp+10h]
  unsigned int j; // [sp+10h] [bp+10h]
  unsigned __int8 *v8; // [sp+14h] [bp+14h]

  v5 = a3;
  v8 = a2;
  result = printf("Dumping %u %s bytes from %p:\n", a3, a1, a2);
  while ( v5 > 0 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( v5 <= i )
      {
        printf("   ");
      }
      else
      {
        printf("%02x ", v8[i]);
      }
    }

    for ( j = 0; j <= 15; ++j )
    {
      if ( v5 <= j )
      {
        putchar(32);
      }
      else
      {
        if ( v8[j] <= 31u || v8[j] > 126u )
        {
          v4 = 46;
        }
        else
        {
          v4 = v8[j];
        }

        putchar(v4);
      }
    }

    result = putchar(10);
    v8 += 16;
    if ( v5 <= 16 )
    {
      break;
    }

    v5 -= 16;
  }

  return result;
}
