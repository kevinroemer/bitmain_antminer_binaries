// net.networkNumberAndMask
retval_1C9434 __gostk net_networkNumberAndMask(net_IPNet *n)
{
  signed __int32 len; // r1
  uint8 *array; // r2
  signed __int32 cap; // r3
  int i; // r4
  uint8 *v5; // r4
  signed __int32 v6; // r5
  signed __int32 v7; // r6
  signed __int32 v8; // r1
  signed __int32 v9; // r2
  uint8 *v10; // r0
  retval_1C9434 ip; // [sp+8h] [bp+8h]

  len = n->IP.len;
  array = n->IP.array;
  cap = n->IP.cap;
  if ( len == 4 )
  {
    v5 = n->IP.array;
    v6 = n->IP.cap;
    v7 = 4;
  }
  else
  {
    if ( len != 16 )
    {
      goto LABEL_x548;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( array[i] )
      {
        goto LABEL_x548;
      }
    }

    if ( array[10] == 255 && array[11] == 255 )
    {
      v5 = n->IP.array;
      v6 = n->IP.cap;
      v7 = n->IP.len;
      array += 12;
      cap -= 12;
      len = 4;
    }
    else
    {
LABEL_x548:
      v5 = n->IP.array;
      v6 = n->IP.cap;
      v7 = n->IP.len;
      array = nullptr;
      cap = 0;
      len = 0;
    }
  }

  if ( array )
  {
    v7 = len;
    v6 = cap;
    v5 = array;
  }

  else if ( v7 != 16 )
  {
    goto LABEL_x4A4;
  }

  v8 = n->Mask.len;
  v9 = n->Mask.cap;
  v10 = n->Mask.array;
  if ( v8 == 4 )
  {
    if ( v7 != 4 )
    {
LABEL_x4A4:
      ip.ip.array = nullptr;
      ip.ip.len = 0;
      ip.ip.cap = 0;
      ip.m.array = nullptr;
      ip.m.len = 0;
      ip.m.cap = 0;
      return ip;
    }
  }
  else
  {
    if ( v8 != 16 )
    {
      goto LABEL_x4A4;
    }

    if ( v7 == 4 )
    {
      v10 += 12;
      v9 -= 12;
      v8 = 4;
    }
  }

  ip.ip.array = v5;
  ip.ip.len = v7;
  ip.ip.cap = v6;
  ip.m.array = v10;
  ip.m.len = v8;
  ip.m.cap = v9;
  return ip;
}
