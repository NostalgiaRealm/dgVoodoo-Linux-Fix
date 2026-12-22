/*
 * FUN_10015d59 at 10015d59
 * undefined4 __fastcall FUN_10015d59(uint * param_1)
 * Address ranges: 10015d59-10015df5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10015d59(uint *param_1)

{
  uint uVar1;
  
code_r0x10015d59:
  do {
    uVar1 = *param_1 & 0xffff;
    if (uVar1 < 0x42) {
      if (uVar1 == 0x41) {
LAB_10015dbe:
        param_1 = param_1 + 2;
        goto code_r0x10015d59;
      }
      if (uVar1 < 6) {
        if (uVar1 != 5) {
          if (uVar1 == 0) goto LAB_10015ddf;
          if (uVar1 == 1) goto LAB_10015d9e;
          if ((uVar1 != 2) && (uVar1 != 3)) {
            if (uVar1 != 4) {
              return 1;
            }
            goto LAB_10015d85;
          }
        }
      }
      else if ((uVar1 != 8) && (uVar1 != 9)) {
        if (uVar1 == 0x12) goto LAB_10015d85;
        if (uVar1 != 0x40) {
          return 1;
        }
LAB_10015d9e:
        param_1 = param_1 + 3;
        goto code_r0x10015d59;
      }
    }
    else {
      if (uVar1 < 0x59) {
        if (uVar1 != 0x58) {
          if (uVar1 == 0x42) goto LAB_10015d9e;
          if (uVar1 != 0x50) {
            if (uVar1 != 0x51) {
              if (uVar1 != 0x57) {
                return 1;
              }
              goto LAB_10015dbe;
            }
            param_1 = param_1 + 6;
            goto code_r0x10015d59;
          }
        }
LAB_10015d85:
        param_1 = param_1 + 5;
        goto code_r0x10015d59;
      }
      if (uVar1 != 0x59) {
        if (uVar1 == 0xfffd) {
          return 0;
        }
        if (uVar1 != 0xfffe) {
          return 1;
        }
        param_1 = param_1 + (*param_1 >> 0x10);
LAB_10015ddf:
        param_1 = param_1 + 1;
        goto code_r0x10015d59;
      }
    }
    param_1 = param_1 + 4;
  } while( true );
}

