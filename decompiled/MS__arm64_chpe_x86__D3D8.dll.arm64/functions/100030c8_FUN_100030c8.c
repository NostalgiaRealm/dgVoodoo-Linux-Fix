/*
 * FUN_100030c8 at 100030c8
 * undefined FUN_100030c8(void)
 * Address ranges: 100030c8-1000324f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100030c8(int param_1)

{
  if (param_1 == 0x14) {
    return 0x18;
  }
  if (param_1 == 0x15) {
    return 0x20;
  }
  if (param_1 == 0x16) {
    return 0x20;
  }
  if ((((param_1 != 0x17) && (param_1 != 0x18)) && (param_1 != 0x19)) && (param_1 != 0x1a)) {
    if (param_1 == 0x1b) {
      return 8;
    }
    if (param_1 == 0x1c) {
      return 8;
    }
    if ((param_1 != 0x1d) && (param_1 != 0x1e)) {
      if (param_1 == 0x1f) {
        return 0x20;
      }
      if (param_1 == 0x22) {
        return 0x20;
      }
      if (param_1 != 0x28) {
        if ((param_1 == 0x29) || (param_1 == 0x32)) {
          return 8;
        }
        if (param_1 != 0x33) {
          if (param_1 == 0x34) {
            return 8;
          }
          if ((param_1 != 0x3c) && (param_1 != 0x3d)) {
            if (((param_1 == 0x3e) ||
                (((param_1 == 0x3f || (param_1 == 0x40)) || (param_1 == 0x41)))) ||
               (param_1 == 0x43)) {
              return 0x20;
            }
            if (param_1 != 0x46) {
              if (param_1 == 0x47) {
                return 0x20;
              }
              if (param_1 != 0x49) {
                if (param_1 == 0x4b) {
                  return 0x20;
                }
                if (param_1 == 0x4d) {
                  return 0x20;
                }
                if (param_1 == 0x4f) {
                  return 0x20;
                }
                if (param_1 != 0x50) {
                  if ((((param_1 != 0x31545844) && (param_1 != 0x32545844)) &&
                      ((param_1 != 0x32595559 &&
                       ((param_1 != 0x33545844 && (param_1 != 0x34545844)))))) &&
                     ((param_1 != 0x35545844 && (param_1 != 0x59565955)))) {
                    return 0xffffffff;
                  }
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0x10;
}

