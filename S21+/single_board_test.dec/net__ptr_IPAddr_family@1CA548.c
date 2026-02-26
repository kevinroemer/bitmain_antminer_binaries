// net.(*IPAddr).family
int __gostk net__ptr_IPAddr_family(net_IPAddr *a)
{
  signed __int32 len; // r1
  uint8 *array; // r0
  int i; // r1
  uint8 *v4; // r0

  if ( !a )
  {
    return 2;
  }

  len = a->IP.len;
  if ( len <= 4 )
  {
    return 2;
  }

  if ( len != 16 )
  {
    goto LABEL_x580;
  }

  array = a->IP.array;
  for ( i = 0; i < 10; ++i )
  {
    if ( array[i] )
    {
      goto LABEL_x580;
    }
  }

  if ( array[10] == 255 && array[11] == 255 )
  {
    v4 = array + 12;
  }
  else
  {
LABEL_x580:
    v4 = nullptr;
  }

  if ( v4 )
  {
    return 2;
  }
  else
  {
    return 10;
  }
}
