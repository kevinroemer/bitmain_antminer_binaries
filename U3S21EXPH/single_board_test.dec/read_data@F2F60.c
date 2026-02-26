int __cdecl read_data(FILE *file, uint32_t offset, uint32_t len, uint8_t *data)
{
  uint32_t v4; // r3
  uint32_t size; // [sp+10h] [bp+10h]
  size_t read_len; // [sp+14h] [bp+14h]

  if ( file )
  {
    fseek(file, 0, 2);
    size = sub_4B338(file);
    if ( offset + len <= size )
    {
      v4 = len;
    }
    else
    {
      v4 = size - offset;
    }

    read_len = v4;
    fseek(file, offset, 0);
    sub_4B598(data, 1u, read_len, file);
  }

  return len;
}
