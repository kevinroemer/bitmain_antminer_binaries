// net/http.StatusText
string __gostk net_http_StatusText(int code)
{
  string result; // [sp+8h] [bp+8h]

  if ( code > 408 )
  {
    if ( code > 425 )
    {
      if ( code > 502 )
      {
        if ( code > 506 )
        {
          if ( code > 508 )
          {
            if ( code == 510 )
            {
              result.str = (uint8 *)"Not Extended";
              result.len = 12;
            }
            else
            {
              if ( code != 511 )
              {
LABEL_x9184:
                result.str = nullptr;
                result.len = 0;
                return result;
              }

              result.str = (uint8 *)"Network Authentication Required";
              result.len = 31;
            }
          }

          else if ( code == 507 )
          {
            result.str = (uint8 *)"Insufficient Storage";
            result.len = 20;
          }
          else
          {
            result.str = (uint8 *)"Loop Detected";
            result.len = 13;
          }
        }

        else if ( code > 504 )
        {
          if ( code == 505 )
          {
            result.str = (uint8 *)"HTTP Version Not Supported";
            result.len = 26;
          }
          else
          {
            result.str = (uint8 *)"Variant Also Negotiates";
            result.len = 23;
          }
        }

        else if ( code == 503 )
        {
          result.str = (uint8 *)"Service Unavailable";
          result.len = 19;
        }
        else
        {
          result.str = (uint8 *)"Gateway Timeout";
          result.len = 15;
        }
      }
      else
      {
        if ( code <= 431 )
        {
          if ( code > 428 )
          {
            if ( code == 429 )
            {
              result.str = (uint8 *)"Too Many Requests";
              result.len = 17;
              return result;
            }

            if ( code == 431 )
            {
              result.str = (uint8 *)"Request Header Fields Too Large";
              result.len = 31;
              return result;
            }
          }
          else
          {
            if ( code == 426 )
            {
              result.str = (uint8 *)"Upgrade Required";
              result.len = 16;
              return result;
            }

            if ( code == 428 )
            {
              result.str = (uint8 *)"Precondition Required";
              result.len = 21;
              return result;
            }
          }

          goto LABEL_x9184;
        }

        if ( code <= 500 )
        {
          if ( code == 451 )
          {
            result.str = (uint8 *)"Unavailable For Legal Reasons";
            result.len = 29;
            return result;
          }

          if ( code == 500 )
          {
            result.str = (uint8 *)"Internal Server Error";
            result.len = 21;
            return result;
          }

          goto LABEL_x9184;
        }

        if ( code == 501 )
        {
          result.str = (uint8 *)"Not Implemented";
          result.len = 15;
        }
        else
        {
          result.str = (uint8 *)"Bad Gateway";
          result.len = 11;
        }
      }
    }

    else if ( code > 415 )
    {
      if ( code > 421 )
      {
        if ( code > 423 )
        {
          if ( code == 424 )
          {
            result.str = (uint8 *)"Failed Dependency";
            result.len = 17;
          }
          else
          {
            result.str = (uint8 *)"Too Early";
            result.len = 9;
          }
        }

        else if ( code == 422 )
        {
          result.str = (uint8 *)"Unprocessable Entity";
          result.len = 20;
        }
        else
        {
          result.str = (uint8 *)"Locked";
          result.len = 6;
        }
      }
      else
      {
        if ( code > 417 )
        {
          if ( code == 418 )
          {
            result.str = (uint8 *)"I'm a teapot";
            result.len = 12;
            return result;
          }

          if ( code == 421 )
          {
            result.str = (uint8 *)"Misdirected Request";
            result.len = 19;
            return result;
          }

          goto LABEL_x9184;
        }

        if ( code == 416 )
        {
          result.str = (uint8 *)"Requested Range Not Satisfiable";
          result.len = 31;
        }
        else
        {
          result.str = (uint8 *)"Expectation Failed";
          result.len = 18;
        }
      }
    }

    else if ( code > 411 )
    {
      if ( code > 413 )
      {
        if ( code == 414 )
        {
          result.str = (uint8 *)"Request URI Too Long";
          result.len = 20;
        }
        else
        {
          result.str = (uint8 *)"Unsupported Media Type";
          result.len = 22;
        }
      }

      else if ( code == 412 )
      {
        result.str = (uint8 *)"Precondition Failed";
        result.len = 19;
      }
      else
      {
        result.str = (uint8 *)"Request Entity Too Large";
        result.len = 24;
      }
    }

    else if ( code == 409 )
    {
      result.str = (uint8 *)"Conflict";
      result.len = 8;
    }

    else if ( code == 410 )
    {
      result.str = (uint8 *)"Gone";
      result.len = 4;
    }
    else
    {
      result.str = (uint8 *)"Length Required";
      result.len = 15;
    }
  }

  else if ( code > 300 )
  {
    if ( code > 400 )
    {
      if ( code > 404 )
      {
        if ( code > 406 )
        {
          if ( code == 407 )
          {
            result.str = (uint8 *)"Proxy Authentication Required";
            result.len = 29;
          }
          else
          {
            result.str = (uint8 *)"Request Timeout";
            result.len = 15;
          }
        }

        else if ( code == 405 )
        {
          result.str = (uint8 *)"Method Not Allowed";
          result.len = 18;
        }
        else
        {
          result.str = (uint8 *)"Not Acceptable";
          result.len = 14;
        }
      }

      else if ( code > 402 )
      {
        if ( code == 403 )
        {
          result.str = (uint8 *)"Forbidden";
        }
        else
        {
          result.str = (uint8 *)"Not Found";
        }

        result.len = 9;
      }

      else if ( code == 401 )
      {
        result.str = (uint8 *)"Unauthorized";
        result.len = 12;
      }
      else
      {
        result.str = (uint8 *)"Payment Required";
        result.len = 16;
      }
    }
    else
    {
      if ( code > 304 )
      {
        if ( code > 307 )
        {
          if ( code == 308 )
          {
            result.str = (uint8 *)"Permanent Redirect";
            result.len = 18;
            return result;
          }

          if ( code == 400 )
          {
            result.str = (uint8 *)"Bad Request";
            result.len = 11;
            return result;
          }
        }
        else
        {
          if ( code == 305 )
          {
            result.str = (uint8 *)"Use Proxy";
            result.len = 9;
            return result;
          }

          if ( code == 307 )
          {
            result.str = (uint8 *)"Temporary Redirect";
            result.len = 18;
            return result;
          }
        }

        goto LABEL_x9184;
      }

      if ( code > 302 )
      {
        if ( code == 303 )
        {
          result.str = (uint8 *)"See Other";
          result.len = 9;
        }
        else
        {
          result.str = (uint8 *)"Not Modified";
          result.len = 12;
        }
      }

      else if ( code == 301 )
      {
        result.str = (uint8 *)"Moved Permanently";
        result.len = 17;
      }
      else
      {
        result.str = (uint8 *)"Found";
        result.len = 5;
      }
    }
  }

  else if ( code > 202 )
  {
    if ( code > 206 )
    {
      if ( code > 208 )
      {
        if ( code == 226 )
        {
          result.str = (uint8 *)"IM Used";
          result.len = 7;
          return result;
        }

        if ( code == 300 )
        {
          result.str = (uint8 *)"Multiple Choices";
          result.len = 16;
          return result;
        }

        goto LABEL_x9184;
      }

      if ( code == 207 )
      {
        result.str = (uint8 *)"Multi-Status";
        result.len = 12;
      }
      else
      {
        result.str = (uint8 *)"Already Reported";
        result.len = 16;
      }
    }

    else if ( code > 204 )
    {
      if ( code == 205 )
      {
        result.str = (uint8 *)"Reset Content";
        result.len = 13;
      }
      else
      {
        result.str = (uint8 *)"Partial Content";
        result.len = 15;
      }
    }

    else if ( code == 203 )
    {
      result.str = (uint8 *)"Non-Authoritative Information";
      result.len = 29;
    }
    else
    {
      result.str = (uint8 *)"No Content";
      result.len = 10;
    }
  }
  else
  {
    if ( code <= 102 )
    {
      switch ( code )
      {
        case 'd':
          result.str = (uint8 *)"Continue";
          result.len = 8;
          return result;

        case 'e':
          result.str = (uint8 *)"Switching Protocols";
          result.len = 19;
          return result;

        case 'f':
          result.str = (uint8 *)"Processing";
          result.len = 10;
          return result;
      }

      goto LABEL_x9184;
    }

    if ( code <= 200 )
    {
      if ( code == 103 )
      {
        result.str = (uint8 *)"Early Hints";
        result.len = 11;
        return result;
      }

      if ( code == 200 )
      {
        result.str = (uint8 *)"OK";
        result.len = 2;
        return result;
      }

      goto LABEL_x9184;
    }

    if ( code == 201 )
    {
      result.str = (uint8 *)"Created";
      result.len = 7;
    }
    else
    {
      result.str = (uint8 *)"Accepted";
      result.len = 8;
    }
  }

  return result;
}
