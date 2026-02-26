// archive/zip.(*FileHeader).Mode
unsigned int __gostk archive_zip__ptr_FileHeader_Mode(archive_zip_FileHeader *h)
{
  unsigned int CreatorVersion_high; // r1
  uint32 ExternalAttrs; // r1
  unsigned int v3; // r2
  uint32 ExternalAttrs_high; // r1
  unsigned int v5; // r2
  int v6; // r3
  __int32 len; // r1

  CreatorVersion_high = (unsigned __int8)HIBYTE(h->CreatorVersion);
  if ( CreatorVersion_high > 3 )
  {
    if ( CreatorVersion_high != 11 && CreatorVersion_high != 14 )
    {
      if ( CreatorVersion_high != 19 )
      {
LABEL_x138:
        v3 = 0;
        goto LABEL_x13C;
      }

      goto LABEL_x80;
    }
  }
  else
  {
    h->CreatorVersion;
    if ( HIBYTE(h->CreatorVersion) )
    {
      if ( CreatorVersion_high != 3 )
      {
        goto LABEL_x138;
      }

LABEL_x80:
      ExternalAttrs_high = HIWORD(h->ExternalAttrs);
      v5 = ExternalAttrs_high & 0xF000;
      v6 = ExternalAttrs_high & 0x1FF;
      if ( v5 > 16384 )
      {
        if ( v5 > 32768 )
        {
          if ( v5 == 40960 )
          {
            v6 |= 134217728u;
          }

          else if ( v5 == 49152 )
          {
            v6 |= 16777216u;
          }
        }

        else if ( v5 == 24576 )
        {
          v6 |= 67108864u;
        }
      }
      else
      {
        switch ( v5 )
        {
          case 4096u:
            v6 |= 33554432u;
            break;

          case 8192u:
            v6 |= 69206016u;
            break;

          case 16384u:
            v6 |= 2147483648;
            break;
        }
      }

      if ( (ExternalAttrs_high & 0x400) != 0 )
      {
        v6 |= 4194304u;
      }

      if ( (ExternalAttrs_high & 0x800) != 0 )
      {
        v6 |= 8388608u;
      }

      if ( (ExternalAttrs_high & 0x200) != 0 )
      {
        v6 |= 1048576u;
      }

      v3 = v6;
      goto LABEL_x13C;
    }
  }

  ExternalAttrs = h->ExternalAttrs;
  if ( (ExternalAttrs & 0x10) != 0 )
  {
    v3 = -2147483137;
  }
  else
  {
    v3 = 438;
  }

  if ( (ExternalAttrs & 1) != 0 )
  {
    v3 &= 4294967149u;
  }

LABEL_x13C:
  len = h->Name.len;
  if ( len )
  {
    if ( h->Name.str[len - 1] == 47 )
    {
      v3 |= 2147483648;
    }
  }

  return v3;
}
